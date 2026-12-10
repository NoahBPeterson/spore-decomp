// 0x00e1a1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e19dd0/s00e19dd0.cpp, src/game/SPGonzago/SPUIMissions.cpp.
extern "C" int __fastcall FUN_00e1a1a0(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 144));
    if (t1001 >= (int)0) {
        il2c_v0 = (char*)((int)(self)) + 68;
        t1003 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
        t1004 = (int)(t1003 >> (int)2);
        if (t1001 < t1004) {
            t1005 = (int)(*(int*)((char*)((int)(self)) + 68));
            t1006 = (int)(*(int*)((char*)(t1005) + (t1001)*4));
            return (int)(t1006);
        }
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}

