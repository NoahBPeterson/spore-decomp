// 0x00c93750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c92a90/s00c92a90.cpp, src/game/SPGonzago/SPTribe.cpp.
struct il2c_bv16 { int d0, d1, d2, d3; il2c_bv16() {} il2c_bv16(const il2c_bv16& o) : d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {} };

extern "C" void __cdecl FUN_00c908a0(unsigned int, il2c_bv16, il2c_bv16, il2c_bv16);
struct C_00ca09f0 { void FUN_00ca09f0(unsigned int); };

extern "C" int __fastcall FUN_00c93750(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int v_l16[4];
    int t3;
    int t4;
    int t5;
    int t1043;
    t1002 = (int)((int)(self));
    t1006 = (int)(((int)(*(int*)((char*)((int)(a4)) + 36))) - (int)*(int*)((char*)((int)(a4)) + 20));
    t1008 = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))) - (int)*(int*)((char*)((int)(a4)) + 28));
    t1010 = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))) - (int)*(int*)((char*)((int)(a4)) + 8));
    t1011 = (int)(t1006 >> (int)2);
    t1012 = (int)(t1011 - (int)1);
    t1013 = (int)(t1008 >> (int)2);
    t1015 = (int)(((int)(t1012) * 64) + t1013);
    t1016 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)(t1016);
    *(int*)((char*)(t1002) + 4) = (int)(t1016);
    *(int*)((char*)(t1002) + 8) = (int)(t1016);
    *(int*)((char*)(t1002) + 12) = (int)(t1016);
    *(int*)((char*)(t1002) + 16) = (int)(t1016);
    char* op1 = (char*)(t1002) + 20;
    *(int*)(op1) = (int)(t1016);
    t1017 = (int)(t1010 >> (int)2);
    t1018 = (int)(t1015 + t1017);
    *(int*)((char*)(t1002) + 24) = (int)(t1016);
    *(int*)((char*)(t1002) + 28) = (int)(t1016);
    *(int*)((char*)(t1002) + 32) = (int)(t1016);
    *(int*)((char*)(t1002) + 36) = (int)(t1016);
    t1019 = (int)(t1002);
    ((C_00ca09f0*)(t1019))->FUN_00ca09f0((unsigned int)(t1018));
    t3 = (int)(t1002 + (int)8);
    t4 = (int)((int)(a4) + (int)24);
    t5 = (int)((int)(a4) + (int)8);
    FUN_00c908a0((unsigned int)(((int)((int)&v_l16))), (*(il2c_bv16*)(t5)), (*(il2c_bv16*)(t4)), (*(il2c_bv16*)(t3)));
    t1043 = (int)(t1002);
    return (int)(t1043);
}
