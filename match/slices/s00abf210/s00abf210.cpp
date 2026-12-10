// 0x00abf210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abf0b0/s00abf0b0.cpp, src/game/SPGonzago/Interaction.cpp.
extern "C" int __fastcall FUN_00abf210(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    if ((int)*(int*)((char*)((int)(self)) + 68) != (int)1073741823) {
        t1001 = (int)(*(volatile int*)((char*)((int)(self)) + 68));
        t1002 = (int)(*(int*)((char*)((int)(self)) + 44));
        t1003 = (int)(t1001);
        t1004 = (int)((unsigned int)(t1003) >> (int)7);
        t1005 = (int)(*(int*)((char*)(t1002) + (t1004)*4));
        t1006 = (int)(t1001 & (int)127);
        t1007 = (int)(*(int*)((char*)(t1005) + (t1006)*8 + 4));
        return (int)(t1007);
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}

