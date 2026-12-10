// 0x006edb10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ed2c0/s006ed2c0.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01533c74[];
struct C_006ec840 { int FUN_006ec840(unsigned int, unsigned int); };
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };

struct il2c_m1_006edb10 {
    __forceinline void f() {
        int t1018;
        int t1019;
        t1018 = (int)(*(int*)((char*)this + 4));
        t1019 = (int)(*(int*)((char*)this));
        ((C_009e0480*)((int)this))->FUN_009e0480((unsigned int)(t1019), (unsigned int)(t1018));
    }
};
struct il2c_m2_006edb10 {
    __forceinline void f() {
        int t1024;
        int t1025;
        t1024 = (int)(*(int*)((char*)this + 4));
        t1025 = (int)(*(int*)((char*)this));
        ((C_006ec840*)((int)this))->FUN_006ec840((unsigned int)(t1025), (unsigned int)(t1024));
    }
};
struct il2c_m3_006edb10 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc0*)(t1012))->s1();
        }
    }
};

extern "C" void __fastcall FUN_006edb10(char* self, int edx_unused)
{
    il2c_fs3 v_g12;
    float t1000;
    int t1005;
    float t1007;
    float t1011;
    t1000 = (float)((float)(*(float*)g_01533c74));
    v_g12.f0 = (float)(t1000);
    v_g12.f1 = (float)(t1000);
    v_g12.f2 = (float)(t1000);
    t1005 = (int)((int)(self));
    *(il2c_fs3*)((char*)(t1005) + 80) = v_g12;
    t1007 = (float)(-t1000);
    v_g12.f0 = (float)(t1007);
    v_g12.f1 = (float)(t1007);
    v_g12.f2 = (float)(t1007);
    *(il2c_fs3*)((char*)(t1005) + 92) = v_g12;
    t1011 = (float)((float)0);
    float* hs_p1 = (float*)((char*)(t1005) + 104);
    *hs_p1 = (float)(t1011);
    ((il2c_m3_006edb10*)((int)(t1005 + (int)108)))->f();
    ((il2c_m1_006edb10*)((int)(t1005 + (int)8)))->f();
    ((il2c_m2_006edb10*)((int)(t1005 + (int)112)))->f();
    return;
}
