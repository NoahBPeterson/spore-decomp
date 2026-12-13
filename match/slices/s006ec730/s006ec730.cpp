// 0x006ec730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ec0c0/s006ec0c0.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct il2c_m1_006ec730 {
    __forceinline void f(int t1003) {
        int t1006;
        *(int*)((char*)(t1003) + 20) = (int)((int)this);
        *(int*)((char*)(t1003) + 8) = (int)((int)this);
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) = (int)((int)this);
        *(int*)((char*)(t1003) + 12) = (int)(((int)((int)this + (int)128)));
        t1006 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1006));
    }
};

extern "C" int __fastcall FUN_006ec730(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    float t1007;
    float t1008;
    int t1009;
    t1001 = (float)0;
    t1003 = (int)((int)(self));
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)0);
    il2c_m1_006ec730* mp1 = (il2c_m1_006ec730*)(t1003 + (int)24);
    mp1->f(t1003);
    char* op2 = (char*)(t1003) + 152;
    *(float*)(op2) = t1001;
    *(float*)(op2 + 4) = t1001;
    t1007 = 12.0f;
    *(float*)(op2 + 16) = t1007;
    t1008 = 1.0f;
    t1009 = (int)((int)(-1));
    *(int*)(op2 + 8) = (int)(t1009);
    *(int*)((char*)(t1003) + 164) = (int)(t1009);
    char* il2c_mp1 = (char*)(t1003) + 172;
    *(float*)(il2c_mp1) = t1008;
    *(float*)(il2c_mp1 + 4) = t1008;
    *(float*)(il2c_mp1 + 8) = t1008;
    *(float*)(il2c_mp1 + 12) = t1008;
    *(float*)(il2c_mp1 + 16) = t1008;
    return (int)(t1003);
}
