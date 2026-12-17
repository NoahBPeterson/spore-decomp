// 0x008cb5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008caba0/s008caba0.cpp, src/game/UTFSpore_Win32/t2kstrk1.cpp.
extern "C" int __cdecl FUN_008cc330(...);
extern "C" void __cdecl FUN_008cc580(...);
extern "C" int __cdecl FUN_008cc5b0(...);
extern "C" int __cdecl FUN_008cdec0(...);
extern "C" int __cdecl FUN_008cebe0(...);

static int FUN_008cb5e0(int t1003, int a4, int a8)
{
    int t1004;
    int t1034;
    int t1009;
    int t1010;
    int t1028;
    int t1018;
    int t1022;
    int t1025;
    int t1039;
    t1004 = (int)((int)0);
    t1034 = (int)FUN_008cebe0((unsigned int)(t1003), (unsigned int)((int)1735162214));
    t1009 = (int)(*(int*)((char*)(t1003) + 44));
    t1010 = (int)((int)0);
    if (t1034 != (int)0) {
        if (t1009 != (int)0) {
            if ((int)(a4) >= (int)0) {
                if ((int)(a4) < (int)*(int*)((char*)(t1003) + 240)) {
                    t1028 = (int)FUN_008cc5b0((unsigned int)(((int)(*(int*)((char*)(t1003) + 220)))));
                    t1018 = (int)FUN_008cdec0((unsigned int)(t1009), (unsigned int)(((int)(*(int*)((char*)(t1003) + 220)))), (unsigned int)((int)(a4)));
                    t1022 = (int)(t1018);
                    t1025 = (int)FUN_008cdec0((unsigned int)(t1009), (unsigned int)(((int)(*(int*)((char*)(t1003) + 220)))), (unsigned int)(((int)((int)(a4) + (int)1))));
                    t1010 = (int)(((int)(t1025)) - t1022);
                    FUN_008cc580((unsigned int)(((int)(*(int*)((char*)(t1003) + 220)))), (unsigned int)(t1028));
                    t1039 = (int)FUN_008cc330((unsigned int)(((int)(*(int*)((char*)(t1003) + 232)))), (unsigned int)(((int)(*(int*)((char*)(t1003) + 220)))), (unsigned int)(((int)(((int)(*(int*)((char*)(t1034) + 8))) + t1022))), (unsigned int)(t1010), (unsigned int)((int)2), (unsigned int)((int)0));
                    t1004 = (int)(t1039);
                }
            }
        }
    }
    *(int*)((char*)((int)(a8))) = (int)(t1010);
    return (int)(((int)(t1004)));
}

int __cdecl il2c_caller_008cb5e0(int t1003, int a4, int a8)
{
    return FUN_008cb5e0(t1003, a4, a8);
}
