// 0x00b5f670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5f040/s00b5f040.cpp.
extern "C" int __cdecl FUN_00555dd0(...);
struct C_0083b9d0 { void FUN_0083b9d0(unsigned int, unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bf23d0 { void FUN_00bf23d0(); };
struct C_00c75cc0 { void FUN_00c75cc0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00d1e670(...);
extern "C" void __cdecl FUN_00d49450(...);
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01005d80 { void FUN_01005d80(unsigned int, unsigned int); };
struct C_0103dcc0 { void FUN_0103dcc0(); };

extern "C" void __fastcall FUN_00b5f670(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1010;
    int t1013;
    int t1025;
    int t1028;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1048;
    int t25;
    int t1056;
    int t1059;
    t1002 = (int)((int)(self));
    t1005 = (int)(t1002 + (int)16);
    ((C_0083b9d0*)(t1005))->FUN_0083b9d0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))));
    t1010 = (int)FUN_00555dd0((unsigned int)(((int)(*(int*)((char*)(t1002) + 216)))));
    t1013 = (int)(*(int*)((char*)(t1002) + 216));
    ((C_00c75cc0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c75cc0((unsigned int)(t1010), (unsigned int)(t1013));
    t1025 = (int)FUN_00b5b800();
    t1028 = (int)(t1025 + (int)(-23415809));
    switch ((unsigned int)(t1028)) {
      case 0:
      case 1:
        FUN_00d1e670();
        FUN_00d49450();
        return;
      case 3:
        t1036 = (int)FUN_00b3d300();
        t1039 = (int)(t1036);
        t1040 = (int)((C_00b25fb0*)(t1039))->FUN_00b25fb0();
        if (t1040 == (int)0) {
            break;
        }
        t1043 = (int)(t1040);
        ((C_00bf23d0*)(t1043))->FUN_00bf23d0();
        return;
      case 4:
        t1048 = (int)(*(int*)((char*)(t1002) + 216));
        switch (t1048) {
          default:
            t25 = (int)((int)1);
            ((C_01005d80*)((int)FUN_01002bd0()))->FUN_01005d80((unsigned int)(t25), (unsigned int)((int)1));
            t1056 = (int)FUN_00b3d3d0();
            t1059 = (int)(t1056);
            ((C_0103dcc0*)(t1059))->FUN_0103dcc0();
            return;
          case -1662753892:
          case -1520079228:
          case -1274207865:
          case -1271480132:
          case -1211392134:
          case -814994764:
          case -641202460:
          case -110701527:
          case 724956451:
          case 1358882495:
            t25 = (int)((int)0);
            ((C_01005d80*)((int)FUN_01002bd0()))->FUN_01005d80((unsigned int)(t25), (unsigned int)((int)1));
            t1056 = (int)FUN_00b3d3d0();
            t1059 = (int)(t1056);
            ((C_0103dcc0*)(t1059))->FUN_0103dcc0();
        }
    }
    return;
}
