// 0x00aef8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aef610/s00aef610.cpp, src/game/SPGonzago/_at_00ae0000.cpp.
struct C_00aef6e0 { void FUN_00aef6e0(); };
struct C_01088270 { float FUN_01088270(); };

extern "C" void __fastcall FUN_00aef8c0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    float t2;
    float t1011;
    int t1012;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 84));
    *(int*)((char*)(t1003) + 308) = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 88));
    t2 = (float)((C_01088270*)(t1005))->FUN_01088270();
    char* il2c_mp1 = (char*)(t1003) + 160;
    *(float*)(il2c_mp1 + 16) = t2;
    t1011 = (float)0;
    *(int*)((char*)(t1003) + 304) = (int)((int)(a4));
    *(float*)(il2c_mp1 + 12) = t1011;
    *(float*)(il2c_mp1 + 8) = t1011;
    *(float*)(il2c_mp1 + 4) = t1011;
    *(float*)(il2c_mp1) = t1011;
    *(int*)((char*)(t1003) + 80) = (int)((int)(a4));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 128) != (unsigned char)0) {
        t1012 = (int)(t1003);
        ((C_00aef6e0*)(t1012))->FUN_00aef6e0();
    }
    return;
}
