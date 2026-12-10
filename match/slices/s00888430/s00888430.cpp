// 0x00888430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0089e3c0(...);

static int FUN_00888430(int t1000)
{
    int t1002;
    int t1005;
    int t1007;
    t1002 = (int)FUN_0089e3c0((unsigned int)(t1000));
    t1005 = (int)(t1002 + (int)(-28));
    switch ((unsigned int)(t1005)) {
      case 5:
      case 6:
      case 7:
      case 8:
        t1007 = (int)((int)11);
        return (int)(t1007);
      case 0:
      case 4:
        t1002 = (int)((int)29);
    }
    return (int)(t1002);
}

extern "C" int __cdecl il2c_caller_00888430(int t1000)
{
    return FUN_00888430(t1000);
}

