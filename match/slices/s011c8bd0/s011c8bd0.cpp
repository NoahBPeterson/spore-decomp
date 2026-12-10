// 0x011c8bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_011c8bd0(int a4)
{
    int t1001;
    int t1002;
    int t1005;
    if ((int)(a4) == (int)0) {
        t1001 = (int)((int)0);
        return (int)(t1001);
    }
    t1002 = (int)(*(int*)((char*)((int)(a4))));
    switch ((unsigned int)(t1002)) {
      default:
        t1001 = (int)((int)0);
        return (int)(t1001);
      case 1:
      case 3:
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 16));
        return (int)(t1005);
    }
}
