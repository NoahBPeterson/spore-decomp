// 0x00c3b880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGameDataUFO.cpp.
extern "C" void __cdecl FUN_006a08b0(...);
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01005c60 { float FUN_01005c60(unsigned int); };

extern "C" float __fastcall FUN_00c3b880(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    float t1001;
    int t1005;
    float v_l8;
    float t1006;
    int t1007;
    int t1010;
    unsigned char t3;
    float t7;
    int t1018;
    int t1020;
    int v_l4;
    int t1021;
    int t1022;
    int t1026;
    t1000 = (int)((int)(a8));
    t1001 = (float)((float)(1.0f));
    t1005 = (int)((int)(self));
    v_l8 = (float)(t1001);
    if (t1000 != (int)0) {
        if (t1000 == (int)4) {
            t1006 = (float)(*(float*)((char*)(t1005) + 392));
            v_l8 = (float)(t1006);
        }
    } else {
        t1007 = (int)FUN_01002bd0();
        t1010 = (int)(t1007 + (int)196);
        t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1010)) & (unsigned char)32);
        if (t3 != (unsigned char)0) {
            t7 = (float)((C_01005c60*)((int)FUN_01002bd0()))->FUN_01005c60((unsigned int)((int)5));
            v_l8 = (float)(t7);
        }
    }
    t1018 = (int)(*(int*)((char*)(t1005) + 4));
    t1020 = (int)((int)&v_l4);
    t1021 = (int)((int)&a8);
    t1022 = (int)((int)(a4) - (int)1);
    v_l4 = (int)((int)0);
    *(int*)&(a8) = (int)((int)0);
    FUN_006a08b0((unsigned int)(t1018), (unsigned int)((int)96994953), (unsigned int)(t1021), (unsigned int)(t1020));
    if (t1022 < (int)(a8)) {
        t1026 = (int)(v_l4);
        return (float)(((float)*(float*)((char*)(t1026) + (t1022)*4) * v_l8));
    }
    return (float)(v_l8);
}
