// 0x00bd9d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd91e0/s00bd91e0.cpp.
struct C_008e7f80 { int FUN_008e7f80(); };

extern "C" bool __fastcall FUN_00bd9d20(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    bool t1015;
    bool t1019;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 832));
    t1006 = (int)(*(int*)((char*)(t1004) + 836));
    if (t1005 != t1006) {
        do {
            t1007 = (int)(*(int*)((char*)(t1005)));
            t1009 = (int)((C_008e7f80*)(((int)(t1007 + (int)288))))->FUN_008e7f80();
            if (t1009 != (int)2 && (t1012 = (int)(*(int*)((char*)(t1005))), t1012 != (int)*(int*)((char*)(t1004) + 800))) {
                t1019 = false;
                return (bool)(t1019);
            }
            t1005 = (int)(t1005 + (int)4);
        } while (t1005 != t1006);
    }
    t1015 = true;
    return (bool)(t1015);
}
