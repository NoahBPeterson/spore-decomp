// 0x00f256a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f24b30/s00f24b30.cpp, src/game/SPGonzago/_at_00f20000.cpp.
extern "C" bool __fastcall FUN_00f256a0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    bool t1003;
    bool t1004;
    int il2c_f1;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    il2c_f1 = 0;
    if (t1001 != (int)610804372) {
        if (t1001 != (int)1198168263) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 24));
        switch ((unsigned int)(t1002)) {
          case -1697131350:
          case -1139785242:
          case -1061731705:
          case -160388541:
          case 2101559213:
            t1004 = true;
            return (bool)(t1004);
        }
    }
    t1003 = false;
    return (bool)(t1003);
}

