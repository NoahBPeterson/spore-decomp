// 0x0090c240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0090c240/s0090c240.cpp.
extern "C" void __cdecl FUN_0090aff0(...);
extern "C" void __cdecl FUN_0090bc90(...);
extern "C" void __cdecl FUN_0090c0a0(...);
extern "C" void __cdecl FUN_0090c1a0(...);
extern "C" void __cdecl FUN_0090c1f0(...);
extern "C" void __cdecl FUN_00e31100(...);
extern "C" unsigned char g_0143ad68[];
extern "C" unsigned char g_0143ad80[];
extern "C" unsigned char g_0143ad9c[];
extern "C" unsigned char g_0143adf4[];

extern "C" int __cdecl FUN_0090c240(int a4, int a8, int a12, int a16, int a20)
{
    int t1054;
    switch ((unsigned int)(((int)((int)(a8) + (int)4)))) {
      case 0:
      case 19:
        return (int)(((int)((int)0)));
      case 20:
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad9c))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090c0a0);
            return (int)(((int)((int)11)));
        }
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad68))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090c1f0);
            return (int)(((int)((int)33)));
        }
        if (((int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143ad80))) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090c1a0);
            return (int)(((int)((int)39)));
        }
        t1054 = (int)((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a20)) + 28)))))((int)((int)(a20)), (int)(((int)((int)(a12) + ((int)(((int)(*(int*)((char*)((int)(a20)) + 68))) * (int)2))))), (int)((int)(a16)), (int)((int)g_0143adf4));
        while (t1054 != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090bc90);
            return (int)(((int)((int)17)));
          case 15:
            return (int)(((int)((int)55)));
          case 17:
            return (int)(((int)((int)56)));
          case 32:
            return (int)(((int)((int)60)));
          case 30:
            *(int*)((char*)((int)(a4))) = (int)((int)&FUN_0090aff0);
            return (int)(((int)((int)3)));
          case 1:
          case 2:
          case 3:
          case 4:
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
          case 16:
          case 18:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 31:
          default:
            break;
        }
        if ((int)*(int*)((char*)((int)(a4)) + 16) == (int)0) {
            if ((int)(a8) == (int)28) {
                return (int)(((int)((int)(a8) + (int)31)));
            }
        }
        *(int*)((char*)((int)(a4))) = (int)((int)&FUN_00e31100);
        return (int)(((int)((int)(-1))));
    }
}
