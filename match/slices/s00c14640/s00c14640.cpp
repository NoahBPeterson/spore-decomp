// 0x00c14640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c14350/s00c14350.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

extern "C" int __cdecl FUN_009ff6f0(...);
struct C_00a01f10 { int FUN_00a01f10(unsigned int, unsigned int); };
struct C_00c14590 { int FUN_00c14590(unsigned int, unsigned int); };
struct C_00cee330 { int FUN_00cee330(); };

extern "C" void __fastcall FUN_00c14640(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int t1027;
    int t1031;
    int t1034;
    int t1035;
    int t1037;
    int t1039;
    int t1051;
    t1003 = (int)((int)(self));
    do {
        if (t1003 != (int)0) {
            t1006 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1003))))) + 32))))();
            if (t1006 == (int)&FUN_018eb4b7) {
                t1009 = (int)(t1003);
                break;
            }
        }
        t1009 = (int)((int)0);
    } while (0);
    switch ((unsigned int)(((int)(*(int*)((char*)(t1003) + 3992))))) {
      default:
        t1013 = (int)((int)55858587);
        do {
            break;
          case 3:
            t1013 = (int)((int)55858596);
            break;
          case 1:
            t1013 = (int)((int)38280678);
        } while (0);
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 2992) != (unsigned char)0) {
            t1013 = (int)((int)55858596);
        }
        if (t1009 != (int)0) {
            t1015 = (int)((C_00cee330*)(((int)(t1009 + (int)52))))->FUN_00cee330();
            if (t1015 != (int)0) {
                t1018 = (int)(*(int*)((char*)(t1003) + 2900));
                ((C_00a01f10*)(((int)(*(int*)((char*)(t1018) + 388)))))->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)(t1018) + 396)))), (unsigned int)((int)0));
                *(int*)((char*)(((int)(*(int*)((char*)(t1003) + 2900)))) + 396) = (int)((int)0);
                return;
            }
        }
        t1027 = (int)(*(int*)((char*)(t1003) + 2900));
        t1031 = (int)FUN_009ff6f0((unsigned int)(((int)(*(int*)((char*)(t1027) + 388)))), (unsigned int)(((int)(*(int*)((char*)(t1027) + 396)))));
        if (t1031 != (int)0) {
            t1034 = (int)(*(int*)((char*)(t1031)));
            if (t1034 != (int)0) {
                if ((int)*(int*)((char*)(t1034)) != (int)0) {
                    if ((int)*(int*)((char*)(t1031) + 216) == t1013) {
                        return;
                    }
                    t1035 = (int)(*(int*)((char*)(t1003) + 2900));
                    t1037 = (int)(*(int*)((char*)(t1035) + 396));
                    t1039 = (int)((C_00c14590*)(((int)(t1003))))->FUN_00c14590((unsigned int)(t1013), (unsigned int)((int)2));
                    *(int*)((char*)(t1035) + 396) = (int)(t1039);
                    ((C_00a01f10*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 2900)))) + 388)))))->FUN_00a01f10((unsigned int)(t1037), (unsigned int)((int)0));
                    return;
                }
            }
        }
        t1051 = (int)(*(int*)((char*)(t1003) + 2900));
        t1031 = (int)((C_00c14590*)(((int)(t1003))))->FUN_00c14590((unsigned int)(t1013), (unsigned int)((int)2));
        *(int*)((char*)(t1051) + 396) = (int)(t1031);
        return;
    }
}
