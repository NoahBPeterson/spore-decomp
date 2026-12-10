// 0x00576a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00576140/s00576140.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
extern "C" int __cdecl FUN_00576a10(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)20);
        t1007 = (int)(a4 + (int)20);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                *(float*)((char*)(t1006) - 16) = (float)(*(float*)((char*)(t1007) - 16));
                *(float*)((char*)(t1006) - 12) = (float)(*(float*)((char*)(t1007) - 12));
                *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
                *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
                *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
                t1009 = (int)(*(unsigned char*)((char*)(t1007) + 4));
                *(unsigned char*)((char*)(t1006) + 4) = (unsigned char)((unsigned char)(t1009));
                t1010 = (int)(*(unsigned char*)((char*)(t1007) + 5));
                *(unsigned char*)((char*)(t1006) + 5) = (unsigned char)((unsigned char)(t1010));
                t1011 = (int)(*(unsigned char*)((char*)(t1007) + 6));
                *(unsigned char*)((char*)(t1006) + 6) = (unsigned char)((unsigned char)(t1011));
                t1012 = (int)(*(unsigned char*)((char*)(t1007) + 7));
                *(unsigned char*)((char*)(t1006) + 7) = (unsigned char)((unsigned char)(t1012));
                t1013 = (int)(*(unsigned char*)((char*)(t1007) + 8));
                *(unsigned char*)((char*)(t1006) + 8) = (unsigned char)((unsigned char)(t1013));
                *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
                *(float*)((char*)(t1006) + 16) = (float)(*(float*)((char*)(t1007) + 16));
                *(float*)((char*)(t1006) + 20) = (float)(*(float*)((char*)(t1007) + 20));
                t1014 = (int)(*(int*)((char*)(t1007) + 24));
                *(int*)((char*)(t1006) + 24) = (int)(t1014);
            }
            a4 = (int)(a4 + (int)48);
            t1007 = (int)(t1007 + (int)48);
            a12 = (int)(a12 + (int)48);
            t1006 = (int)(t1006 + (int)48);
        } while (a4 != (int)(a8));
        t1015 = (int)(a12);
        return (int)(t1015);
    }
    return (int)(a12);
}

