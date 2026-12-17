// 0x00b370f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b362c0/s00b362c0.cpp, src/game/SPGonzago/_at_00b30000.cpp.
extern "C" void __cdecl FUN_00b36180(...);
extern "C" void __cdecl FUN_00b363b0(...);
extern "C" int __cdecl FUN_00b363f0(...);
struct C_00c887c0 { float FUN_00c887c0(); };

struct il2c_w1 { int x; };
extern "C" void __cdecl FUN_00b370f0(int a4, int a8, int a12, il2c_w1 a16)
{
    int t1010;
    int t1012;
    int t1013;
    float t6;
    float t20;
    int t1017;
    float t8;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    FUN_00b363b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16.x)));
    t1010 = (int)((int)(a8));
    if ((unsigned int)((int)(a8)) < (unsigned int)((int)(a12))) {
        do {
            t1012 = (int)(*(int*)((char*)(t1010)));
            t1013 = (int)(*(int*)((char*)((int)(a4))));
            t6 = (float)((C_00c887c0*)(t1012))->FUN_00c887c0();
            t20 = t6;
            t1017 = (int)(t1013);
            t8 = (float)((C_00c887c0*)(t1017))->FUN_00c887c0();
            if (t8 > t20) {
                t1021 = (int)(*(int*)((char*)(t1010)));
                t1023 = (int)(*(int*)((char*)((int)(a4))));
                t1024 = (int)((int)(a8));
                t1025 = (int)(t1024 - (int)(a4));
                t1026 = (int)(t1025 >> (int)2);
                *(int*)((char*)(t1010)) = (int)(t1023);
                FUN_00b36180((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1026), (unsigned int)((int)0), (unsigned int)(t1021), (unsigned int)((int)(a16.x)));
            }
            t1010 = (int)(t1010 + (int)4);
        } while ((unsigned int)(t1010) < (unsigned int)((int)(a12)));
    }
    FUN_00b363f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16.x)));
    return;
}
