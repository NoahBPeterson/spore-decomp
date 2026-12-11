// 0x00dabbe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00bc9b50 { int FUN_00bc9b50(); };

extern "C" bool __cdecl FUN_00dabbe0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    bool t1011;
    bool t1013;
    t1002 = (int)((int)(a4));
    t1003 = (int)((C_00bc9b50*)(t1002))->FUN_00bc9b50();
    if ((unsigned char)(t1003) == (unsigned char)0) {
        t1007 = (int)(*(int*)((char*)((int)(a8))));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 464));
        t1009 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 468));
        if (t1007 != (int)0) {
            if (t1008 != (int)0) {
                if (t1007 == t1008) {
                    if (t1009 == (int)0 || !(t1010 != (int)0 && t1009 != t1010)) {
                        t1011 = true;
                        return (bool)(t1011);
                    }
                }
            }
        }
    }
    t1013 = false;
    return (bool)(t1013);
}
