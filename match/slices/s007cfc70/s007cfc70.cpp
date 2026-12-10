// 0x007cfc70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007cf310/s007cf310.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
extern "C" int __cdecl FUN_007c8160(...);
struct C_007cfb40 { int FUN_007cfb40(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_007cfc70(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1008;
    int t1009;
    int t1017;
    int t1019;
    int t1020;
    int t1026;
    t1004 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1004) + 4));
    t1009 = (int)FUN_007c8160((unsigned int)((int)(*(int*)((char*)(t1004)))), (unsigned int)(t1008), (unsigned int)((int)(a8)), (unsigned int)((int)(*(unsigned char*)((char*)(t1004) + 20))));
    if (t1009 != t1008) {
        if ((unsigned __int64)*(__int64*)((char*)((int)(a8))) >= (unsigned __int64)*(__int64*)((char*)(t1009))) {
            *(int*)((char*)((int)(a4))) = (int)(t1009);
            *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)0);
            t1017 = (int)((int)(a4));
            return (int)(t1017);
        }
    }
    t1019 = (int)(t1004);
    t1020 = (int)((C_007cfb40*)(t1019))->FUN_007cfb40((unsigned int)(t1009), (unsigned int)((int)(a8)));
    *(int*)((char*)((int)(a4))) = (int)(t1020);
    *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)1);
    t1026 = (int)((int)(a4));
    return (int)(t1026);
}

