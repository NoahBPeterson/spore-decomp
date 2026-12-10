// 0x00e5c860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5c250/s00e5c250.cpp.
extern "C" int __cdecl FUN_00e5c860(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1016;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)28);
        t1007 = (int)(a4 + (int)28);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1007) - 24));
                *(int*)((char*)(t1006) - 24) = (int)(t1009);
                t1010 = (int)(*(int*)((char*)(t1007) - 20));
                *(int*)((char*)(t1006) - 20) = (int)(t1010);
                t1011 = (int)(*(int*)((char*)(t1007) - 16));
                *(int*)((char*)(t1006) - 16) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1007) - 12));
                *(int*)((char*)(t1006) - 12) = (int)(t1012);
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                t1013 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 4));
                *(unsigned char*)((char*)(t1006) + 4) = (unsigned char)(t1013);
                t1014 = (int)(*(int*)((char*)(t1007) + 8));
                *(int*)((char*)(t1006) + 8) = (int)(t1014);
                t1015 = (int)(*(int*)((char*)(t1007) + 12));
                *(int*)((char*)(t1006) + 12) = (int)(t1015);
            }
            a4 = (int)(a4 + (int)44);
            t1007 = (int)(t1007 + (int)44);
            a12 = (int)(a12 + (int)44);
            t1006 = (int)(t1006 + (int)44);
        } while (a4 != (int)(a8));
        t1016 = (int)(a12);
        return (int)(t1016);
    }
    return (int)(a12);
}
