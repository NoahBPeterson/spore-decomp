// 0x0113c130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];

extern "C" bool __cdecl FUN_0113c130(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    bool t1012;
    bool t1015;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1001 = (int)((int)(a4) + (int)47);
    t1002 = (int)(t1001 & (int)(-8));
    t1004 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1005 = (int)(t1002);
    t1006 = (int)(t1005 - (int)(a4));
    *(unsigned short*)((char*)((int)(a4)) + 36) = (unsigned short)((unsigned short)(t1006));
    t1009 = (int)((int)0);
    if ((int)(a8) != (int)0) {
        if (t1004 > (int)0) {
            do {
                t1010 = (int)(*(float*)((char*)((int)(a8)) + (t1009)*4));
                *(unsigned char*)((char*)(t1009) + t1002) = (unsigned char)((unsigned char)(t1010));
                t1009 = (int)(t1009 + (int)1);
            } while (t1009 < t1004);
            t1012 = true;
            return (bool)(t1012);
        }
    } else if (t1004 > (int)0) {
        do {
            *(unsigned char*)((char*)(t1009) + t1002) = (unsigned char)((unsigned char)(t1009));
            t1009 = (int)(t1009 + (int)1);
        } while (t1009 < t1004);
    }
    t1015 = true;
    return (bool)(t1015);
}
