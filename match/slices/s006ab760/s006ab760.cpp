// 0x006ab760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ab3d0/s006ab3d0.cpp, src/game/UTFSpore_Win32/EATextFontServer.cpp.
extern "C" int __cdecl FUN_006ab760(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned char t1012;
    unsigned char t1013;
    unsigned char t1014;
    int t1015;
    int t1017;
    t1001 = (int)(a8);
    if ((unsigned short)*(unsigned short*)((char*)(a8)) != (unsigned short)0) {
        do {
            t1001 = (int)(t1001 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1001)) != (unsigned short)0);
    }
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)(t1001 - a8);
    t1007 = (int)(t1005 - t1004);
    t1008 = (int)(t1006 >> (int)1);
    t1009 = (int)(t1007 >> (int)1);
    if (t1009 == t1008) {
        t1010 = (int)(t1008 + t1008);
        if ((unsigned int)(t1010) >= (unsigned int)4) {
            do {
                t1011 = (int)(*(int*)((char*)(t1004)));
                if (t1011 != (int)*(int*)((char*)(a8))) {
                    t1017 = (int)((int)0);
                    return (int)(t1017);
                }
                t1010 = (int)(t1010 - (int)4);
                a8 = (int)(a8 + (int)4);
                t1004 = (int)(t1004 + (int)4);
            } while ((unsigned int)(t1010) >= (unsigned int)4);
        }
        if (t1010 != (int)0) {
            t1012 = (unsigned char)(*(unsigned char*)((char*)(a8)));
            if (t1012 != (unsigned char)*(unsigned char*)((char*)(t1004))) {
                t1017 = (int)((int)0);
                return (int)(t1017);
            }
            if ((unsigned int)(t1010) > (unsigned int)1) {
                t1013 = (unsigned char)(*(unsigned char*)((char*)(a8) + 1));
                if (t1013 != (unsigned char)*(unsigned char*)((char*)(t1004) + 1)) {
                    t1017 = (int)((int)0);
                    return (int)(t1017);
                }
                if ((unsigned int)(t1010) > (unsigned int)2 && (t1014 = (unsigned char)(*(unsigned char*)((char*)(a8) + 2)), t1014 != (unsigned char)*(unsigned char*)((char*)(t1004) + 2))) {
                    t1017 = (int)((int)0);
                    return (int)(t1017);
                }
            }
        }
        t1015 = (int)((int)1);
        return (int)(t1015);
    }
    t1017 = (int)((int)0);
    return (int)(t1017);
}

