// 0x00ccfcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00cc0000.cpp, match/slices/s00ccfc20/s00ccfc20.cpp.

extern "C" int __cdecl FUN_00435e90(...);
extern "C" int __cdecl FUN_00435ed0(...);
struct C_00cce9b0 { int FUN_00cce9b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ccfc20 { int FUN_00ccfc20(unsigned int); };

// @ 0x00ccfcf0
extern "C" void __fastcall FUN_00ccfcf0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1023;
    int t1031;
    int t1039;
    int t1047;
    int t1055;
    int t1063;
    int t1071;
    int t1079;
    int t1087;
    int t1095;
    int t1103;
    int t1111;
    int t1119;
    int t1127;
    int t1135;
    int t1143;
    t1000 = (int)((int)(a16));
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a12));
    t1008 = (int)(t1006);
    t1009 = (int)((C_00cce9b0*)(t1008))->FUN_00cce9b0((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)(t1007), (unsigned int)(t1000));
    if (t1009 == (int)0) {
        t1012 = (int)(t1006);
        t1009 = (int)((C_00ccfc20*)(t1012))->FUN_00ccfc20((unsigned int)(t1003));
        switch ((unsigned int)(t1003)) {
          case 3:
          case 4:
          case 6:
          case 16:
          case 17:
          case 18:
          case 19:
          case 22:
          case 23:
            return;
          case 0:
            t1015 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-1577773532)), (unsigned int)(t1015));
            return;
          case 1:
            t1023 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-808306280)), (unsigned int)(t1023));
            return;
          case 2:
            t1031 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)899187767), (unsigned int)(t1031));
            return;
          case 5:
            t1039 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)213928592), (unsigned int)(t1039));
            return;
          case 7:
            t1047 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)185904110), (unsigned int)(t1047));
            return;
          case 8:
          case 15:
            t1055 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)1407918742), (unsigned int)(t1055));
            return;
          case 9:
          case 21:
            t1063 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)789921844), (unsigned int)(t1063));
            return;
          case 10:
            t1071 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-208071611)), (unsigned int)(t1071));
            return;
          case 11:
            t1079 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-1077894255)), (unsigned int)(t1079));
            return;
          case 12:
            t1087 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-336388930)), (unsigned int)(t1087));
            return;
          case 13:
            t1095 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)1016788362), (unsigned int)(t1095));
            return;
          case 14:
            t1103 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-340444390)), (unsigned int)(t1103));
            return;
          case 20:
            t1111 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-1022589755)), (unsigned int)(t1111));
            return;
          case 24:
            t1119 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)1987668561), (unsigned int)(t1119));
            return;
          case 25:
            t1127 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-1833126539)), (unsigned int)(t1127));
            return;
          case 26:
            t1135 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-238282044)), (unsigned int)(t1135));
            return;
          case 27:
            t1143 = (int)FUN_00435e90();
            t1009 = (int)FUN_00435ed0((unsigned int)((int)(-1970403541)), (unsigned int)(t1143));
          default:
            break;
        }
    }
    return;
}
