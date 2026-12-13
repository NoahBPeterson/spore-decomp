// 0x00679080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006783c0/s006783c0.cpp.
struct il2c_m1_00679080 {
    __forceinline void f(int t1002) {
        float t1010;
        int t1013;
        t1010 = (float)0;
        *(float*)((char*)(t1002) + 196) = t1010;
        char* op2 = (char*)(t1002) + 232;
        *(int*)(op2) = (int)((int)this);
        *(int*)((char*)(t1002) + 224) = (int)(((int)((int)this + (int)64)));
        t1013 = (int)((int)0);
        *(int*)((char*)(t1002) + 220) = (int)((int)this);
        *(int*)((char*)(t1002) + 216) = (int)((int)this);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1013));
    }
};

extern "C" int __fastcall FUN_00679080(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    float t1005;
    int t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    char* il2c_mp1 = (char*)(t1002) + 4;
    *(int*)(il2c_mp1) = (int)((int)(a4));
    t1005 = -1.0f;
    *(int*)(il2c_mp1 + 4) = (int)((int)(a8));
    *(int*)(il2c_mp1 + 8) = (int)((int)(a12));
    char* op1 = (char*)(t1002) + 16;
    *(int*)(op1) = (int)((int)(a16));
    t1007 = (int)(t1002 + (int)44);
    *(int*)((char*)(t1002) + 36) = (int)(t1007);
    char* il2c_mp2 = (char*)(t1002) + 20;
    *(int*)(il2c_mp2 + 4) = (int)(t1007);
    *(int*)(il2c_mp2) = (int)(t1007);
    t1008 = (int)(t1007 - (int)(-128));
    *(int*)(il2c_mp2 + 8) = (int)(t1008);
    t1009 = (int)((int)0);
    char* il2c_mp3 = (char*)(t1002) + 172;
    *(int*)(il2c_mp3) = (int)(t1009);
    *(int*)(il2c_mp3 + 4) = (int)(t1009);
    *(int*)(il2c_mp3 + 8) = (int)(t1009);
    *(int*)(il2c_mp3 + 12) = (int)(t1009);
    *(float*)(il2c_mp3 + 16) = t1005;
    *(float*)(il2c_mp3 + 20) = t1005;
    il2c_m1_00679080* mp1 = (il2c_m1_00679080*)(t1002 + (int)236);
    mp1->f(t1002);
    return (int)(t1002);
}
