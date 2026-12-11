// Functions near 0x0087da10 whose own source file is not known yet.
extern "C" int __cdecl FUN_0087da10(int a4, int a8)
{
    int t1002;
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
    t1002 = (int)(a4);
    if ((unsigned short)*(unsigned short*)((char*)(a4)) != (unsigned short)0) {
        do {
            t1002 = (int)(t1002 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1002)) != (unsigned short)0);
    }
    t1004 = (int)(*(int*)((char*)((int)(a8))));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1006 = (int)(t1002 - a4);
    t1007 = (int)(t1005 - t1004);
    t1008 = (int)(t1006 >> (int)1);
    t1009 = (int)(t1007 >> (int)1);
    if (t1008 == t1009) {
        t1010 = (int)(t1008 + t1008);
        if ((unsigned int)(t1010) >= (unsigned int)4) {
            do {
                t1011 = (int)(*(int*)((char*)(a4)));
                if (t1011 != (int)*(int*)((char*)(t1004))) {
                    t1017 = (int)((int)0);
                    return (int)(t1017);
                }
                t1010 = (int)(t1010 - (int)4);
                t1004 = (int)(t1004 + (int)4);
                a4 = (int)(a4 + (int)4);
            } while ((unsigned int)(t1010) >= (unsigned int)4);
        }
        if (t1010 != (int)0) {
            t1012 = (unsigned char)(*(unsigned char*)((char*)(t1004)));
            if (t1012 != (unsigned char)*(unsigned char*)((char*)(a4))) {
                t1017 = (int)((int)0);
                return (int)(t1017);
            }
            if ((unsigned int)(t1010) > (unsigned int)1) {
                t1013 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 1));
                if (t1013 != (unsigned char)*(unsigned char*)((char*)(a4) + 1)) {
                    t1017 = (int)((int)0);
                    return (int)(t1017);
                }
                if ((unsigned int)(t1010) > (unsigned int)2 && (t1014 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 2)), t1014 != (unsigned char)*(unsigned char*)((char*)(a4) + 2))) {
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
