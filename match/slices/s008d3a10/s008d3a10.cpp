// 0x008d3a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d35d0/s008d35d0.cpp, src/game/UTFSpore_Win32/_at_008d0000.cpp.
extern "C" void __cdecl FUN_008d3a10(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int pa4;
    int pa16;
    int t1004;
    int t1005;
    unsigned short t1008;
    int t1009;
    int t1011;
    int t1012;
    unsigned char t1014;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    pa4 = a4;
    pa16 = a16;
    t1004 = (int)(a12 + (int)(-1));
    t1005 = (int)(t1004 >> (int)1);
    if (a12 > (int)(a8)) {
        for (;;) {
            t1008 = (unsigned short)((*(unsigned short*)((char*)&a24 + 2)));
            t1009 = (int)(t1005);
            t1011 = (int)(*(int*)((char*)((int)(t1009) * 16) + (int)(pa4)));
            t1012 = (int)(((int)(t1009) * 16) + (int)(pa4));
            if (t1011 == (int)(pa16)) {
                t1013 = (int)(*(unsigned short*)((char*)(t1012) + 10));
                if ((unsigned short)(t1013) != t1008) {
                    t1014 = (unsigned char)((unsigned int)((unsigned short)(t1013)) > (unsigned int)(t1008));
                } else {
                    t1015 = (int)(*(unsigned short*)((char*)(t1012) + 8));
                    *(int*)&(t1008) = (int)((int)(a24));
                    if ((unsigned short)(t1015) != t1008) {
                        t1014 = (unsigned char)((unsigned int)((unsigned short)(t1015)) > (unsigned int)(t1008));
                    } else {
                        t1014 = (unsigned char)((unsigned int)(((int)(*(int*)((char*)(t1012) + 4)))) < (unsigned int)((int)(a20)));
                    }
                }
            } else {
                t1014 = (unsigned char)((unsigned int)(t1011) < (unsigned int)((int)(pa16)));
            }
            if (t1014 != (unsigned char)0) {
                t1018 = (int)(a12 * (int)16);
                t1019 = (int)(t1018 + (int)(pa4));
                *(int*)((char*)(t1019)) = (int)(((int)(*(int*)((char*)(t1012)))));
                *(int*)((char*)(t1019) + 4) = (int)(((int)(*(int*)((char*)(t1012) + 4))));
                *(int*)((char*)(t1019) + 8) = (int)(((int)(*(int*)((char*)(t1012) + 8))));
                *(int*)((char*)(t1019) + 12) = (int)(((int)(*(int*)((char*)(t1012) + 12))));
                a12 = (int)(t1005);
                t1023 = (int)(t1005 - (int)1);
                t1005 = (int)(t1023 >> (int)1);
                if (a12 > (int)(a8)) {
                    continue;
                }
            }
            break;
        }
    }
    t1027 = (int)(a12 * (int)16);
    t1028 = (int)(t1027 + (int)(pa4));
    *(int*)((char*)(t1028)) = (int)((int)(pa16));
    char* op1 = (char*)(t1028) + 4;
    *(int*)(op1) = (int)((int)(a20));
    *(int*)((char*)(t1028) + 8) = (int)((int)(a24));
    *(int*)((char*)(t1028) + 12) = (int)((int)(a28));
    return;
}
