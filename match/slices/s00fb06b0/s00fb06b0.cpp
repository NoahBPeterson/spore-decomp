// 0x00fb06b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb0100/s00fb0100.cpp.
extern "C" int __cdecl FUN_00fb06b0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)20);
        t1007 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1006) - 16) = (float)(*(float*)((char*)(t1007) - 16));
                *(float*)((char*)(t1006) - 12) = (float)(*(float*)((char*)(t1007) - 12));
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
                t1008 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 16));
                *(unsigned char*)((char*)(t1006) + 16) = (unsigned char)(t1008);
            }
            a4 = (int)(a4 + (int)40);
            t1007 = (int)(t1007 + (int)40);
            a12 = (int)(a12 + (int)40);
            t1006 = (int)(t1006 + (int)40);
        } while (a4 != (int)(a8));
        t1009 = (int)(a12);
        return (int)(t1009);
    }
    return (int)(a12);
}

