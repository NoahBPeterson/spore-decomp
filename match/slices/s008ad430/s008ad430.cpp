// 0x008ad430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008acbf0/s008acbf0.cpp.
extern "C" void __cdecl FUN_008ad430(int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1009;
    unsigned char t1;
    int t17;
    int t1022;
    int t1031;
    int t1032;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 32))))));
    int* hs_p1 = (int*)((char*)((int)(a4)) + 40);
    t1009 = (int)(((int)(*hs_p1)) + (int)88);
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 4) & (unsigned char)1);
    *(int*)((char*)((int)(a4)) + 52) = (int)(t1008);
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1008);
    if (t1 != (unsigned char)0) {
        t17 = (int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)((int)(a4)) + 72)))))((int)((int)(a4)), (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + (t1008)*4)))), (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 4)))) + (t1008)*4)))));
        t1022 = (int)(((int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(t1009) + 24)))))((int)((int)(a4)), (int)(t17), (int)((int)0))) - t17);
    } else {
        t1022 = (int)((int)0);
    }
    ((int (__cdecl*)(int, int, int, int))(((int)(*(int*)((char*)((int)(a4)) + 68)))))((int)((int)(a4)), (int)(t1006), (int)(t1008), (int)(t1022));
    return;
}
