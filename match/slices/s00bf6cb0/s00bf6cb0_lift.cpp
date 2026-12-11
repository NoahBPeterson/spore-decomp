// 0x00bf6cb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_018c43e8[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" float __fastcall FUN_00bf6cb0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1016;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int v_l4;
    int t1020;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    switch ((unsigned int)(t1001)) {
      case 3:
      case 9:
      case 10:
        return (float)((float)(2000.0f));
      case 2:
      case 5:
      case 8:
        t1005 = (int)FUN_00b3d300();
        t1008 = (int)(t1005);
        t1009 = (int)((C_00b21340*)(t1008))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1016 = (int)(t1009 + (int)4);
        t1012 = (int)(*(int*)((char*)(t1016) + 4));
        t1013 = (int)(t1012 - (int)*(int*)((char*)(t1016)));
        t1014 = (int)(*(int*)((char*)(t1003) + 160));
        t1015 = (int)(t1014 - (int)*(int*)((char*)(t1003) + 156));
        t1017 = (int)(t1015 >> (int)2);
        t1018 = (int)(t1013 >> (int)2);
        t1019 = (int)(t1018 - t1017);
        *(int*)&(a4) = (int)(t1019);
        v_l4 = (int)((int)1);
        t1020 = (int)((int)&a4);
        if (t1019 <= (int)1) {
            t1020 = (int)((int)&v_l4);
        }
        return (float)(((*(int*)((char*)(t1020))) * (float)(12000.0f)));
      case 1:
      case 4:
      case 7:
        return (float)((float)(16000.0f));
      case 0:
      case 6:
      case 11:
        return (float)((float)(4000.0f));
      default:
        return (float)((float)(2000.0f));
    }
}
