// 0x00ac2130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac12f0/s00ac12f0.cpp.
extern "C" int __cdecl FUN_00ac2130(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    unsigned char t1009;
    int t1010;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)28);
        t1007 = (int)(a4 + (int)28);
        do {
            if (a12 != (int)0) {
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                *(float*)((char*)(t1006) - 24) = (float)(*(float*)((char*)(t1007) - 24));
                *(float*)((char*)(t1006) - 20) = (float)(*(float*)((char*)(t1007) - 20));
                *(float*)((char*)(t1006) - 16) = (float)(*(float*)((char*)(t1007) - 16));
                t1008 = (int)(*(int*)((char*)(t1007) - 12));
                *(int*)((char*)(t1006) - 12) = (int)(t1008);
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
                *(float*)((char*)(t1006) + 16) = (float)(*(float*)((char*)(t1007) + 16));
                *(float*)((char*)(t1006) + 20) = (float)(*(float*)((char*)(t1007) + 20));
                *(float*)((char*)(t1006) + 24) = (float)(*(float*)((char*)(t1007) + 24));
                t1009 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 28));
                *(unsigned char*)((char*)(t1006) + 28) = (unsigned char)(t1009);
            }
            a4 = (int)(a4 + (int)60);
            t1007 = (int)(t1007 + (int)60);
            a12 = (int)(a12 + (int)60);
            t1006 = (int)(t1006 + (int)60);
        } while (a4 != (int)(a8));
        t1010 = (int)(a12);
        return (int)(t1010);
    }
    return (int)(a12);
}
