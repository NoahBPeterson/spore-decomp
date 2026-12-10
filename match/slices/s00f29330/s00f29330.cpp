// 0x00f29330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f28680/s00f28680.cpp.
struct C_00473460 { void FUN_00473460(unsigned int); };

extern "C" int __cdecl FUN_00f29330(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)12);
        t1007 = (int)(a4 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(t1007 + (int)16);
                *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
                t1009 = (int)(t1006 + (int)16);
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                *(float*)((char*)(t1006) + 4) = (float)(*(float*)((char*)(t1007) + 4));
                *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)(t1007) + 8));
                *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
                ((C_00473460*)(t1009))->FUN_00473460((unsigned int)(t1008));
                t1013 = (int)(*(int*)((char*)(t1007) + 36));
                *(int*)((char*)(t1006) + 36) = (int)(t1013);
            }
            a4 = (int)(a4 + (int)52);
            t1007 = (int)(t1007 + (int)52);
            a12 = (int)(a12 + (int)52);
            t1006 = (int)(t1006 + (int)52);
        } while (a4 != (int)(a8));
        t1016 = (int)(a12);
        return (int)(t1016);
    }
    return (int)(a12);
}
