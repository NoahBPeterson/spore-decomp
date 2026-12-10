// 0x00bf0f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf0be0/s00bf0be0.cpp, src/game/SPGonzago/SPCivilization.cpp.
struct C_00bd81d0 { int FUN_00bd81d0(); };

extern "C" int __fastcall FUN_00bf0f40(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1;
    int t1003;
    int t1004;
    int t1005;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    il2c_v0 = (char*)((int)(self)) + 156;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1 = (int)(t1002 & (int)(-4));
    if (t1 != (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(self)) + 156));
        t1004 = (int)(*(int*)((char*)(t1003)));
        if (t1004 != (int)0) {
            t1005 = (int)((C_00bd81d0*)(t1004))->FUN_00bd81d0();
            switch ((unsigned int)(t1005)) {
              default:
                t1011 = (int)((int)(-1));
                return (int)(t1011);
              case 2:
                t1012 = (int)((int)1);
                return (int)(t1012);
              case 1:
                t1013 = (int)((int)2);
                return (int)(t1013);
              case 0:
                break;
            }
        }
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}
