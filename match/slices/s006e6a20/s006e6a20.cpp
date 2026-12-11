// 0x006e6a20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006e6100/s006e6100.cpp.
extern "C" int __cdecl FUN_006dde90(...);

extern "C" int __fastcall FUN_006e6a20(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1005;
    int t1;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t6;
    int t1017;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    char* __restrict rp_self = (char*)(self);
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)(rp_self + 356));
    switch ((unsigned int)(t1003)) {
      case 0:
      case 2:
      case 3:
      case 4:
        t1005 = (int)(*(int*)(rp_self + 872));
        t1 = (int)((int)(a4) * (int)4);
        t1009 = (int)(t1);
        t1010 = (int)FUN_006dde90((unsigned int)(t1009), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)(t1005));
        t1015 = (int)(t1010 / (int)4);
        t1016 = (int)(t1015);
        t6 = (int)(t1016 * (int)4);
        t1017 = (int)(t6);
        *(int*)(rp_self + 352) = (int)(t1017);
        return (int)(t1016);
      case 5:
      case 6:
      case 7:
        t1019 = (int)(*(int*)(rp_self + 872));
        t1023 = (int)FUN_006dde90((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)(t1019));
        *(int*)(rp_self + 352) = (int)(t1023);
        return (int)(t1023);
      case 8:
        t1027 = (int)(*(int*)(rp_self + 872));
        t1031 = (int)((int)(a4) + (int)(a4));
        t1032 = (int)FUN_006dde90((unsigned int)(t1031), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)(t1027));
        t1036 = (int)(t1032 / (int)2);
        t1037 = (int)(t1036);
        t1038 = (int)(t1037 + t1037);
        *(int*)(rp_self + 352) = (int)(t1038);
        return (int)(t1037);
    }
    t1040 = (int)((int)0);
    return (int)(t1040);
}
