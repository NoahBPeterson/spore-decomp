// 0x005e5910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005e4db0/s005e4db0.cpp, src/game/SPEditors/SPEditorVerbIconData.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};


extern "C" void __fastcall FUN_005e5910(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1005;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 196));
    if (t1001 != (int)0) {
        *(int*)((char*)((int)(self)) + 196) = (int)((int)0);
        t1002 = (int)(*(int*)((char*)(t1001) + 4));
        *(int*)((char*)(t1001) + 4) = (int)(t1002 + (int)(-1));
        if (t1002 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1001) + 4) = (int)((int)1);
            t1005 = (int)(t1001);
            delete (il2c_vc0*)(t1005);
        }
    }
    return;
}
