// 0x00c0ddb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c0ddb0/s00c0ddb0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_fs4 { float f0; float f1; float f2; float f3; };
struct C_00c886d0 { void FUN_00c886d0(unsigned int); };

extern "C" void __fastcall FUN_00c0ddb0(char* self, int edx_unused, int a4)
{
    il2c_fs4 v_g16;
    int t1004;
    int t1008;
    float t1009;
    float t1010;
    float t1013;
    float t1014;
    float t1016;
    float t1018;
    t1004 = (int)((int)(self));
    ((C_00c886d0*)((int)(self)))->FUN_00c886d0((unsigned int)((int)(a4)));
    t1008 = (int)(*(int*)((char*)(t1004) + 2708));
    if (t1008 != (int)0) {
        t1009 = (float)(*(float*)((char*)((int)(a4)) + 4));
        t1010 = (float)(*(float*)((char*)((int)(a4))));
        v_g16.f0 = (float)(t1009);
        t1013 = (float)(-t1010);
        v_g16.f1 = (float)(t1013);
        t1014 = (float)(*(float*)((char*)((int)(a4)) + 12));
        v_g16.f2 = (float)(t1014);
        t1016 = (float)(*(float*)((char*)((int)(a4)) + 8));
        t1018 = (float)(-t1016);
        v_g16.f3 = (float)(t1018);
        *(il2c_fs4*)((char*)(t1008) + 16) = v_g16;
    }
    return;
}

