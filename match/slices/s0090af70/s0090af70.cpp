// 0x0090af70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0090a400/s0090a400.cpp.
extern "C" void __cdecl FUN_00e31100(...);
extern "C" int __cdecl FUN_0090af70(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1010;
    t1001 = (int)((int)(a8) + (int)(-11));
    switch ((unsigned int)(t1001)) {
      case 4:
        t1003 = (int)((int)0);
        return (int)(t1003);
      case 0:
        t1004 = (int)((int)55);
        return (int)(t1004);
      case 2:
        t1005 = (int)((int)56);
        return (int)(t1005);
      case 18:
        *(int*)((char*)((int)(a4))) = (int)((int)&FUN_00e31100);
        t1007 = (int)((int)2);
        return (int)(t1007);
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 17:
      default:
        if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0) {
            if ((int)(a8) == (int)28) {
                t1009 = (int)((int)59);
                return (int)(t1009);
            }
        }
        *(int*)((char*)((int)(a4))) = (int)((int)&FUN_00e31100);
        t1010 = (int)((int)(-1));
        return (int)(t1010);
    }
}
