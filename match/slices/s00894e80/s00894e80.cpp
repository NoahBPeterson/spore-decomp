// 0x00894e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00894440/s00894440.cpp.
extern "C" int __cdecl FUN_00894e80(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    unsigned char t1011;
    unsigned char t1012;
    int t1013;
    int t1015;
    t1003 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1007 = (int)(t1006 - t1005);
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)(t1003 - t1002);
    if (t1007 == t1008) {
        if ((unsigned int)(t1007) >= (unsigned int)4) {
            do {
                t1009 = (int)(*(int*)((char*)(t1005)));
                if (t1009 != (int)*(int*)((char*)(t1002))) {
                    t1015 = (int)((int)0);
                    return (int)(t1015);
                }
                t1007 = (int)(t1007 - (int)4);
                t1002 = (int)(t1002 + (int)4);
                t1005 = (int)(t1005 + (int)4);
            } while ((unsigned int)(t1007) >= (unsigned int)4);
        }
        if (t1007 != (int)0) {
            t1010 = (unsigned char)(*(unsigned char*)((char*)(t1002)));
            if (t1010 != (unsigned char)*(unsigned char*)((char*)(t1005))) {
                t1015 = (int)((int)0);
                return (int)(t1015);
            }
            if ((unsigned int)(t1007) > (unsigned int)1) {
                t1011 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 1));
                if (t1011 != (unsigned char)*(unsigned char*)((char*)(t1005) + 1)) {
                    t1015 = (int)((int)0);
                    return (int)(t1015);
                }
                if ((unsigned int)(t1007) > (unsigned int)2 && (t1012 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 2)), t1012 != (unsigned char)*(unsigned char*)((char*)(t1005) + 2))) {
                    t1015 = (int)((int)0);
                    return (int)(t1015);
                }
            }
        }
        t1013 = (int)((int)1);
        return (int)(t1013);
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}
