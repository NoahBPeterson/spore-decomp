// 0x00c3c4d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3bfe0/s00c3bfe0.cpp, src/game/SPGonzago/SPGameDataUFO.cpp.
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00c3c4d0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1011;
    t1001 = (int)((int)(self) + (int)1904);
    if ((int)*(int*)((char*)(t1001)) != t1001) {
        t1004 = (int)(((int)(*(volatile int*)((char*)(t1001)))) + (int)8);
        t1006 = (int)(*(int*)((char*)(t1004)));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1004) + 4))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1004) + 8))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1004) + 12))));
        t1011 = (int)(*(int*)((char*)(t1001)));
        *(int*)((char*)(((int)(*(int*)((char*)(t1011) + 4))))) = (int)(((int)(*(int*)((char*)(t1011)))));
        *(int*)((char*)(((int)(*(int*)((char*)(t1011))))) + 4) = (int)(((int)(*(int*)((char*)(t1011) + 4))));
        FUN_00f47380((unsigned int)(t1011));
        return (int)(((int)(t1006)));
    }
    return (int)(((int)((int)0)));
}

