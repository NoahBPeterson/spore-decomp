// 0x00a1aa50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioResponseCurve.cpp.
struct C_00a1a590 { void FUN_00a1a590(unsigned int, unsigned int); };
struct S0_00a1aa50 { char pad[4]; __forceinline S0_00a1aa50(char* self) {
        int t1004;
        int t1005;
        t1004 = (int)((int)(self) + (int)24);
        *(int*)((char*)((int)(self)) + 16) = (int)(t1004);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1004);
        *(int*)((char*)((int)(self))) = (int)(t1004);
        t1005 = (int)(t1004 + (int)840);
        *(int*)((char*)((int)(self)) + 8) = (int)(t1005);
    } ~S0_00a1aa50(); };
struct FUN_00a1aa50 { S0_00a1aa50 m0; FUN_00a1aa50(); };

FUN_00a1aa50::FUN_00a1aa50() : m0((char*)this)
{
    char* self = (char*)this;
    float t1007;
    int t1008;
    int t1009;
    int v_l28[4];
    float t1010;
    int t1015;
    t1007 = (float)((float)0);
    *(int*)((char*)((int)(self)) + 864) = (int)((int)(0));
    t1009 = (int)((int)&v_l28);
    *(float*)&v_l28[0] = (float)(t1007);
    (*(float*)&v_l28[1]) = (float)(t1007);
    t1010 = (float)((float)(1.0f));
    (*(float*)&v_l28[2]) = (float)(t1010);
    (*(float*)&v_l28[3]) = (float)(t1010);
    ((C_00a1a590*)((int)(self)))->FUN_00a1a590((unsigned int)(t1009), (unsigned int)((int)2));
    return;
}

