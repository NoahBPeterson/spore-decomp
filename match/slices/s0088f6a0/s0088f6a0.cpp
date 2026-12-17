// 0x0088f6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0088f1b0/s0088f1b0.cpp.
struct il2c_w1 { int x; };
extern "C" int __stdcall FUN_0088f6a0(int a4, int a8, il2c_w1 a12, il2c_w1 a16, int a20, float a24, float a28, int a32)
{
    int t1001;
    float t1002;
    float t1003;
    int t9;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1019;
    float t1021;
    float t1023;
    float t1025;
    float t1027;
    t1001 = (int)((int)(a32));
    t1002 = a24;
    if ((unsigned int)((int)(a8)) > (unsigned int)0) {
        t1003 = a28;
        t9 = (int)((int)(a8));
        do {
            t1011 = (int)(*(int*)((char*)(a4)));
            t1012 = (int)(*(int*)((char*)((int)(a12.x)) + (t1011)*4));
            t1015 = (int)(*(int*)((char*)((int)(a12.x)) + (((int)(((int)(*(int*)((char*)(a4) + 4))) + t1011)))*4));
            t1018 = (int)((int)(a16.x) + ((int)(((int)(t1012 + ((int)(t1012 * (int)4)))) * (int)8)));
            t1019 = (int)((int)(a16.x) + ((int)(((int)(t1015 + ((int)(t1015 * (int)4)))) * (int)8)));
            if ((unsigned int)(t1018) < (unsigned int)(t1019)) {
                do {
                    *(int*)((char*)(t1001)) = (int)(((int)(*(int*)((char*)(t1018)))));
                    *(float*)((char*)(t1001) + 4) = t1002;
                    *(float*)((char*)(t1001) + 8) = t1003;
                    t1021 = *(float*)((char*)(t1018) + 12);
                    *(float*)((char*)(t1001) + 12) = (t1021 + t1002);
                    t1023 = *(float*)((char*)(t1018) + 16);
                    *(float*)((char*)(t1001) + 16) = (t1023 + t1003);
                    t1025 = *(float*)((char*)(t1018) + 20);
                    *(float*)((char*)(t1001) + 20) = (t1025 + t1002);
                    t1027 = *(float*)((char*)(t1018) + 24);
                    *(float*)((char*)(t1001) + 24) = (t1027 + t1003);
                    *(float*)((char*)(t1001) + 28) = *(float*)((char*)(t1018) + 28);
                    *(int*)((char*)(t1001) + 32) = (int)(((int)(*(int*)((char*)(t1018) + 32))));
                    *(unsigned short*)((char*)(t1001) + 36) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1018) + 36))));
                    t1001 = (int)(t1001 + (int)40);
                    t1002 = ((*(float*)((char*)(t1018) + 28)) + t1002);
                    t1018 = (int)(t1018 + (int)40);
                } while ((unsigned int)(t1018) < (unsigned int)(t1019));
            }
            a4 = (int)(a4 + (int)16);
            t9 = (int)(t9 - (int)1);
        } while (t9 != (int)0);
    }
    return (int)(((int)(((int)(t1001 - (int)(a32))) / (int)40)));
}
