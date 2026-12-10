// 0x00968c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00967d40/s00967d40.cpp, src/game/UTFSpore_Win32/ComboBox.cpp.
extern "C" int __fastcall FUN_00968c10(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    il2c_v0 = (char*)((int)(self)) + 60;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1004 = (int)(t1002 >> (int)4);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1004)) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 60));
        t1006 = (int)((int)(a4) * (int)16);
        t1007 = (int)(*(int*)((char*)(t1006) + t1005));
        return (int)(t1007);
    }
    t1008 = (int)((int)0);
    return (int)(t1008);
}
