// 0x008976b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_008a2b10 { int FUN_008a2b10(unsigned int, unsigned int); };
struct C_008a3430 { int FUN_008a3430(unsigned int, unsigned int); };
struct C_008a37e0 { int FUN_008a37e0(unsigned int, unsigned int); };
struct C_008a3ab0 { int FUN_008a3ab0(unsigned int, unsigned int); };
struct C_008a3b00 { int FUN_008a3b00(unsigned int, unsigned int); };
struct C_008a48b0 { int FUN_008a48b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_008976b0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    t1001 = (int)((int)(a4) + (int)(-2));
    switch ((unsigned int)(t1001)) {
      case 0:
        ((C_008a2b10*)((int)(self)))->FUN_008a2b10((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        return;
      case 2:
      case 12:
      case 17:
      case 18:
      case 24:
      case 29:
      case 31:
      case 36:
      case 40:
      case 45:
      case 46:
      case 49:
        ((C_008a3b00*)((int)(self)))->FUN_008a3b00((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        return;
      case 20:
        ((C_008a37e0*)((int)(self)))->FUN_008a37e0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        return;
      case 22:
        ((C_008a3ab0*)((int)(self)))->FUN_008a3ab0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        return;
      case 48:
        ((C_008a48b0*)((int)(self)))->FUN_008a48b0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        return;
    }
    ((C_008a3430*)((int)(self)))->FUN_008a3430((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    return;
}

