// 0x007abae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007aabb0/s007aabb0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
struct il2c_bv16 { int d0, d1, d2, d3; il2c_bv16() {} il2c_bv16(const il2c_bv16& o) : d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {} };

extern "C" void __cdecl FUN_007a98b0(unsigned int, il2c_bv16, il2c_bv16, unsigned int);
struct C_007aa850 { void FUN_007aa850(unsigned int); };

extern "C" void __fastcall FUN_007abae0(char* self, int edx_unused, int a4)
{
    int t1005;
    int v_l16[4];
    int t1;
    int t2;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    t1005 = (int)((int)(self));
    t1 = (int)(t1005 + (int)92);
    t2 = (int)(t1005 + (int)76);
    FUN_007a98b0((unsigned int)(((int)((int)&v_l16))), (*(il2c_bv16*)(t2)), (*(il2c_bv16*)(t1)), (unsigned int)(((int)(*(int*)((char*)((int)(a4)))))));
    t1020 = (int)((*(int*)&v_l16[0]));
    if (t1020 != (int)*(int*)((char*)(t1005) + 92)) {
        *(int*)((char*)(t1020)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
        return;
    }
    t1024 = (int)(*(volatile int*)((char*)(t1005) + 92));
    t1025 = (int)(t1005 + (int)68);
    t1026 = (int)(t1024 + (int)4);
    if (t1026 != (int)*(int*)((char*)(t1025) + 32)) {
        *(int*)((char*)(t1025) + 24) = (int)(t1026);
        if (t1024 == (int)0) {
            return;
        }
        *(int*)((char*)(t1024)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
        return;
    }
    ((C_007aa850*)(t1025))->FUN_007aa850((unsigned int)((int)(a4)));
    return;
}
