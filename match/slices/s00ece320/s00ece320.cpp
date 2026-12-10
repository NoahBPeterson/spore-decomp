// 0x00ece320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ecda80/s00ecda80.cpp.
extern "C" void __cdecl FUN_00ecd9c0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" void __cdecl FUN_00807d30(...);
struct C_00834e30 { void FUN_00834e30(); };
struct C_00ecde60 { void FUN_00ecde60(); };

extern "C" void __fastcall FUN_00ece320(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 88));
    if (t1003 != (int)0) {
        ((C_00834e30*)(t1003))->FUN_00834e30();
        t1007 = (int)(*(int*)((char*)(t1002) + 88));
        if (t1007 != (int)0) {
            *(int*)((char*)(t1002) + 88) = (int)((int)0);
            ((il2c_vc0*)(t1007))->s2();
        }
    }
    t1013 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1013 != (int)0) {
        t1014 = (int)(t1002 + (int)(-36));
        if (t1014 != (int)0) {
            t1015 = (int)(t1014 + (int)108);
        } else {
            t1015 = (int)((int)0);
        }
        FUN_00807d30((unsigned int)(t1013), (unsigned int)((int)&FUN_00ecd9c0), (unsigned int)(t1015));
    }
    t1019 = (int)(t1002);
    ((C_00ecde60*)(t1019))->FUN_00ecde60();
    return;
}

