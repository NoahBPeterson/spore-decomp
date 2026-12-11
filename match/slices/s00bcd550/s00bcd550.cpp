// 0x00bcd550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcd2a0/s00bcd2a0.cpp, src/game/SPGonzago/SPBuildings.cpp.
struct C_00bd9e50 { int FUN_00bd9e50(); };
struct C_00c88810 { int FUN_00c88810(unsigned int); };

extern "C" void __fastcall FUN_00bcd550(char* self, int edx_unused, int a4)
{
    unsigned char t1001;
    int t1004;
    int t1005;
    int t3;
    int t8;
    int t1008;
    int t1012;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1004 = (int)((int)(self));
    if (t1001 != (unsigned char)*(unsigned char*)((char*)(t1004) + 560)) {
        if (t1001 != (unsigned char)0) {
            int v_l12[3];
            t1005 = (int)((int)0);
            (*(int*)&v_l12[1]) = (int)(t1005);
            (*(int*)&v_l12[2]) = (int)(t1005);
            (*(int*)&v_l12[0]) = (int)((int)(-776010996));
            t3 = (int)(((int)((int)&v_l12)));
            t8 = (int)(t1004 + (int)52);
            ((C_00c88810*)(t8))->FUN_00c88810((unsigned int)(t3));
        } else {
            t3 = (int)(((int)(t1004 + (int)548)));
            t1008 = (int)(t1004 + (int)52);
            ((C_00c88810*)(t1008))->FUN_00c88810((unsigned int)(t3));
        }
        t1012 = (int)(*(int*)((char*)(t1004) + 496));
        *(unsigned char*)((char*)(t1004) + 560) = (unsigned char)(t1001);
        if (t1012 != (int)0) {
            ((C_00bd9e50*)(t1012))->FUN_00bd9e50();
        }
    }
    return;
}
