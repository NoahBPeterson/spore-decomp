// 0x0077ca20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0077c8b0/s0077c8b0.cpp, src/game/SPEngine/_at_00770000.cpp.
struct il2c_fr0 {
    float v_l16;
    float v_l12;
    float v_l8;
    float v_l4;
};
extern "C" int __cdecl FUN_00777ae0(...);

extern "C" void __fastcall FUN_0077ca20(char* self, int edx_unused, int a4, float a8, float a12, float a16, float a20)
{
    int x4;
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1007;
    int t1008;
    float t1010;
    float t1012;
    float t1014;
    il2c_fr0 fr0;
    t1000 = (int)((unsigned short)(a4));
    t1001 = a8;
    t1002 = a12;
    t1003 = a16;
    t1004 = a20;
    t1007 = *(float*)((char*)((int)(t1000) * 16) + (int)(self));
    t1008 = (int)(((int)(t1000) * 16) + (int)(self));
    fr0.v_l16 = t1001;
    fr0.v_l12 = t1002;
    fr0.v_l8 = t1003;
    fr0.v_l4 = t1004;
    if (t1007 != t1001 || (t1010 = *(float*)((char*)(t1008) + 4), !(!(t1010 != t1002) && (t1012 = *(float*)((char*)(t1008) + 8), (!(t1012 != t1003) && (t1014 = *(float*)((char*)(t1008) + 12), *(unsigned char*)&(x4) = (unsigned char)((int)0), t1014 == t1004)))))) {
        *(unsigned char*)&(x4) = (unsigned char)((int)1);
    }
    *(int*)((char*)(t1008)) = (int)(((int)((*(int*)&fr0.v_l16))));
    *(int*)((char*)(t1008) + 4) = (int)(((int)((*(int*)&fr0.v_l12))));
    *(int*)((char*)(t1008) + 8) = (int)(((int)((*(int*)&fr0.v_l8))));
    *(int*)((char*)(t1008) + 12) = (int)(((int)((*(int*)&fr0.v_l4))));
    FUN_00777ae0((unsigned int)((int)518), (unsigned int)((int)(self)), (unsigned int)(x4));
    return;
}
