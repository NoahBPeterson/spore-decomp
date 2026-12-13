// 0x00efcfb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efc270/s00efc270.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __cdecl FUN_00efcfb0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t2;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    bool t1011;
    int t1013;
    bool t1014;
    bool t1016;
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 1224) != (unsigned char)0) {
        t1003 = (int)(((il2c_vr*)((char*)((int)(a4)) + 1228))->d4());
        t1004 = (int)((int)0);
        t2 = (int)(t1003 & (int)(-32));
        if (t2 > (int)0) {
            t1005 = (int)(*(int*)((char*)((int)(a4)) + 1228));
            t1006 = (int)(t1005 + (int)12);
            do {
                t1007 = (int)(*(int*)((char*)(t1006)));
                if (t1007 == (int)2 || t1007 == (int)10) {
                    t1016 = true;
                    return (bool)(t1016);
                }
                t1009 = (int)(((il2c_vr*)((char*)((int)(a4)) + 1228))->d4());
                t1004 = (int)(t1004 + (int)1);
                t1010 = (int)(t1009 >> (int)5);
                t1006 = (int)(t1006 + (int)32);
            } while (t1004 < t1010);
            t1011 = false;
            return (bool)(t1011);
        }
    } else {
        t1013 = (int)(*(int*)((char*)((int)(a4)) + 1208));
        if (t1013 == (int)4 || t1013 == (int)6) {
            t1016 = true;
            return (bool)(t1016);
        }
    }
    t1014 = false;
    return (bool)(t1014);
}
