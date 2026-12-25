// 0x00e82a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
extern "C" int __cdecl FUN_00805070(...);
struct C_00810660 { void FUN_00810660(unsigned int, unsigned int); };
struct C_00810760 { int FUN_00810760(unsigned int); };
extern "C" void __cdecl FUN_00e829c0(...);

extern "C" void __cdecl FUN_00e82a10(int arg1, int arg2)
{
    int r1;
    int r2;
    C_00810760* obj1 = (C_00810760*)FUN_00805070();
    if ((unsigned char)obj1->FUN_00810760(95787256) == 0) {
        do {
            ((C_00810660*)obj1)->FUN_00810660(95787256, 1);
            r1 = obj1->FUN_00810760(95787256);
        } while ((unsigned char)r1 == 0);
    }
    switch ((unsigned int)arg1) {
      case 1:
      case 3:
        FUN_00e829c0(95787254, 0);
        FUN_00e829c0(1595669520, 0);
        FUN_00e829c0(786273738, 0);
        FUN_00e829c0(-332410173, 0);
        FUN_00e829c0(-1608891448, 0);
        FUN_00e829c0(-874549731, 0);
        break;
      case 2:
        FUN_00e829c0(1595669520, 1);
        FUN_00e829c0(95787254, 1);
        FUN_00e829c0(786273738, 0);
        FUN_00e829c0(-332410173, 0);
        FUN_00e829c0(-1608891448, 0);
        FUN_00e829c0(-874549731, 0);
        break;
      case 0:
        FUN_00e829c0(1595669520, 0);
        FUN_00e829c0(786273738, 0);
        FUN_00e829c0(-332410173, 0);
        FUN_00e829c0(-1608891448, 0);
        FUN_00e829c0(-874549731, 0);
        break;
      case 5:
        FUN_00e829c0(-1608891448, 1);
        FUN_00e829c0(95787254, 1);
        FUN_00e829c0(1595669520, 1);
        FUN_00e829c0(786273738, 1);
        FUN_00e829c0(-332410173, 1);
        FUN_00e829c0(-874549731, 0);
        break;
      case 4:
        FUN_00e829c0(-1608891448, 1);
        FUN_00e829c0(95787254, 1);
        FUN_00e829c0(1595669520, 1);
        FUN_00e829c0(786273738, 1);
        FUN_00e829c0(-332410173, 1);
        FUN_00e829c0(-874549731, 1);
    }
    if ((unsigned char)arg2 != 0) {
        C_00810760* obj2 = (C_00810760*)FUN_00805070();
        if ((unsigned char)obj2->FUN_00810760(-1608891448) == 1) {
            do {
                ((C_00810660*)obj2)->FUN_00810660(-1608891448, 0);
                r2 = obj2->FUN_00810760(-1608891448);
            } while ((unsigned char)r2 == 1);
        }
    }
    return;
}
