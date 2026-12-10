// 0x006908a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006907e0/s006907e0.cpp, src/game/SPEngine/SPJobManager.cpp.
struct C_00690540 { void FUN_00690540(unsigned int); };
struct C_006908a0 { void FUN_006908a0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_006908a0(char* self, int edx_unused, int a4, int a8)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1007 = (int)((int)(self));
    *(int*)((char*)((int)(a4)) + 72) = (int)((int)(a8));
    if ((int)*(int*)((char*)((int)(a4)) + 28) == (int)3) {
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1009 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1008)) = (int)(t1009);
        *(int*)((char*)(t1009) + 4) = (int)(t1008);
        *(int*)((char*)((int)(a4)) + 4) = (int)((int)0);
        *(int*)((char*)((int)(a4))) = (int)((int)0);
        t1010 = (int)(*(int*)((char*)(t1007) + 96));
        t1011 = (int)(t1007 + (int)92);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1010);
        *(int*)((char*)((int)(a4))) = (int)(t1011);
        *(int*)((char*)(t1011) + 4) = (int)((int)(a4));
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 4));
        *(int*)((char*)(t1012)) = (int)((int)(a4));
        t1013 = (int)(t1007);
        *(int*)((char*)((int)(a4)) + 28) = (int)((int)2);
        ((C_00690540*)(t1013))->FUN_00690540((unsigned int)((int)(a4)));
    }
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 56));
    t1018 = (int)((int)(a4) + (int)56);
    if (t1017 != t1018) {
        do {
            t1019 = (int)(*(int*)((char*)(t1017) + 16));
            t1020 = (int)(*(int*)((char*)((int)(a4)) + 72));
            if ((int)*(int*)((char*)(t1019) + 72) < t1020) {
                t1021 = (int)(t1007);
                ((C_006908a0*)(t1021))->FUN_006908a0((unsigned int)(t1019), (unsigned int)(t1020));
            }
            t1017 = (int)(*(int*)((char*)(t1017)));
        } while (t1017 != t1018);
    }
    return;
}

