// 0x00c06630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c06630/s00c06630.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" void __cdecl FUN_00c04960(...);
extern "C" void __cdecl FUN_00c06120(...);
extern "C" int __cdecl FUN_00c06160(...);

struct il2c_w1 { int x; };
extern "C" void __cdecl FUN_00c06630(int a4, int a8, int a12, il2c_w1 a16)
{
    int t1012;
    int t1014;
    float t1015;
    int t1017;
    int t1018;
    int t1019;
    FUN_00c06120((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16.x)));
    t1012 = (int)((int)(a8));
    if ((unsigned int)((int)(a8)) < (unsigned int)((int)(a12))) {
        do {
            t1014 = (int)(*(int*)((char*)(t1012)));
            t1015 = *(float*)((char*)(((int)(*(int*)((char*)((int)(a4)))))));
            if (t1015 > (float)*(float*)((char*)(t1014))) {
                *(int*)((char*)(t1012)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
                t1017 = (int)((int)(a8));
                t1018 = (int)(t1017 - (int)(a4));
                t1019 = (int)(t1018 >> (int)2);
                FUN_00c04960((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(t1019), (unsigned int)((int)0), (unsigned int)(t1014), (unsigned int)((int)(a16.x)));
            }
            t1012 = (int)(t1012 + (int)4);
        } while ((unsigned int)(t1012) < (unsigned int)((int)(a12)));
    }
    FUN_00c06160((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a16.x)));
    return;
}
