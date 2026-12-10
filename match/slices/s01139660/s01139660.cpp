// 0x01139660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
extern "C" void __cdecl FUN_01139390(...);
extern "C" void __cdecl FUN_01139500(...);
extern "C" void __fastcall FUN_01139660(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((int)(a4) == (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 180));
        t1005 = (int)(*(int*)((char*)(t1002) + 32));
        t1006 = (int)(t1005 + t1004);
        t1007 = (int)(t1004 + (int)32);
        *(int*)((char*)(t1002) + 180) = (int)(t1007);
        *(int*)((char*)(t1006) + 4) = (int)((int)(self));
        *(int*)((char*)(t1006)) = (int)((int)&FUN_01139500);
        *(int*)((char*)(t1006) + 8) = (int)((int)32);
        t1009 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1006) + 12) = (int)(t1009);
        t1010 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1006) + 16) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)(t1006) + 20) = (int)(t1011);
        t1012 = (int)(*(int*)((char*)((int)(a8)) + 12));
        *(int*)((char*)(t1006) + 24) = (int)(t1012);
        t1013 = (int)(*(int*)((char*)((int)(a8)) + 16));
        *(int*)((char*)(t1006) + 28) = (int)(t1013);
        return;
    }
    if ((int)(a4) == (int)1) {
        t1015 = (int)(*(int*)((char*)(t1002) + 180));
        t1016 = (int)(*(int*)((char*)(t1002) + 32));
        t1017 = (int)(t1016 + t1015);
        t1018 = (int)(t1015 + (int)8);
        *(int*)((char*)(t1002) + 180) = (int)(t1018);
        *(int*)((char*)(t1017)) = (int)((int)&FUN_01139390);
        *(int*)((char*)(t1017) + 4) = (int)((int)(self));
    }
    return;
}

