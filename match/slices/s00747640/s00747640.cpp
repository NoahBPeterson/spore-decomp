// 0x00747640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007469b0/s007469b0.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_bv16 { int d0, d1, d2, d3; il2c_bv16() {} il2c_bv16(const il2c_bv16& o) : d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {} };

extern "C" void __cdecl FUN_00745560(unsigned int, il2c_bv16, il2c_bv16, unsigned int);

extern "C" bool __fastcall FUN_00747640(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int v_l16[4];
    int t1;
    int t2;
    bool t1022;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    t1004 = (int)((int)(self));
    t1 = (int)(t1004 + (int)668);
    t2 = (int)(t1004 + (int)652);
    FUN_00745560((unsigned int)(((int)((int)&v_l16))), (*(il2c_bv16*)(t2)), (*(il2c_bv16*)(t1)), (unsigned int)(t1001));
    return (((int)(((int)((*(int*)&v_l16[0])))) != (int)(*(int*)((char*)(t1004) + 668))));
}
