// 0x00b754d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b74f80/s00b74f80.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" void __cdecl FUN_00b737d0(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_fff, unsigned int);
extern "C" void __cdecl FUN_00b74c50(...);
extern "C" int __cdecl FUN_00b74cc0(...);

extern "C" void __cdecl FUN_00b754d0(int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1011;
    float t1016;
    float t1017;
    float t1018;
    t1003 = (int)((int)(a16));
    FUN_00b74c50((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1003));
    t1011 = (int)((int)(a8));
    if ((unsigned int)((int)(a8)) < (unsigned int)((int)(a12))) {
        do {
            if ((unsigned char)(((int)((int (__cdecl*)(int, int))(t1003))((int)(t1011), (int)((int)(a4))))) != (unsigned char)0) {
                t1016 = (float)(*(float*)((char*)(t1011)));
                t1017 = (float)(*(float*)((char*)(t1011) + 4));
                t1018 = (float)(*(float*)((char*)(t1011) + 8));
                *(int*)((char*)(t1011)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
                *(int*)((char*)(t1011) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
                *(int*)((char*)(t1011) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
                FUN_00b737d0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(((int)(((int)(((int)((int)(a8))) - (int)(a4))) / (int)12))), (unsigned int)((int)0), (il2c_bi_fff((float)(t1016), (float)(t1017), (float)(t1018))), (unsigned int)(t1003));
            }
            t1011 = (int)(t1011 + (int)12);
        } while ((unsigned int)(t1011) < (unsigned int)((int)(a12)));
    }
    FUN_00b74cc0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1003));
    return;
}

