// 0x010a49e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a3ed0/s010a3ed0.cpp, src/game/Havok/_at_010a0000.cpp.
extern "C" void __cdecl FUN_010b48b0(...);

extern "C" void __cdecl FUN_010a49e0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 28));
    if ((unsigned int)(t1002) < (unsigned int)*(int*)((char*)((int)(a4)) + 76)) {
        do {
            *(int*)((char*)(t1002)) = (int)((int)0);
            t1003 = (int)(*(int*)((char*)((int)(a4)) + 76));
            t1002 = (int)(t1002 + (int)4);
        } while ((unsigned int)(t1002) < (unsigned int)(t1003));
    }
    if ((int)(a8) == (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 36));
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 52));
        *(int*)((char*)((int)(a4)) + 48) = (int)(t1005);
        *(int*)((char*)((int)(a4)) + 64) = (int)(t1006);
    }
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 48));
    if (t1007 != (int)*(int*)((char*)((int)(a4)) + 44)) {
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 28));
        t1009 = (int)(*(int*)((char*)((int)(a4)) + 20));
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 12));
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 4));
        FUN_010b48b0((unsigned int)(t1011), (unsigned int)(t1007), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008));
    }
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 64));
    if (t1015 != (int)*(int*)((char*)((int)(a4)) + 60)) {
        t1016 = (int)(*(int*)((char*)((int)(a4)) + 28));
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 20));
        t1018 = (int)(*(int*)((char*)((int)(a4)) + 12));
        t1019 = (int)(*(int*)((char*)((int)(a4)) + 4));
        FUN_010b48b0((unsigned int)(t1019), (unsigned int)(t1015), (unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1016));
    }
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 44));
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 60));
    *(int*)((char*)((int)(a4)) + 48) = (int)(t1023);
    *(int*)((char*)((int)(a4)) + 64) = (int)(t1024);
    return;
}

