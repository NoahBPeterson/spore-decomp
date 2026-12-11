// 0x0120ac30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01209f50/s01209f50.cpp.
struct C_010824a0 { void FUN_010824a0(unsigned int); };
struct C_0120abc0 { void FUN_0120abc0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0120ac30(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    t1007 = (int)(t1006_r + (int)64);
    ((C_0120abc0*)(t1007))->FUN_0120abc0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1011 = (int)(t1006_r);
    ((C_010824a0*)(t1011))->FUN_010824a0((unsigned int)((int)(a8)));
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1006_r) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1006_r) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1006_r) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1006_r) + 60) = (int)(t1018);
    t1019 = (int)((int)0);
    *(int*)((char*)(t1006_r) + 156) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 152) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 148) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 144) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 160) = (int)((int)1065353216);
    return;
}
