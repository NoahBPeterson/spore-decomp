// 0x00b4ccc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4c270/s00b4c270.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_014611dc[];
extern "C" unsigned char g_014611e0[];
extern "C" unsigned char g_01461230[];
extern "C" unsigned char g_0167eb70[];
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_00ad92d0 { void FUN_00ad92d0(); };
struct C_00b41e20 { void FUN_00b41e20(unsigned int, unsigned int); };
struct C_00b45170 { void FUN_00b45170(); };
struct C_00b4ca60 { void FUN_00b4ca60(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00b4d8c0(...);
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
struct C_00b720e0 { void FUN_00b720e0(); };
extern "C" void __cdecl FUN_00bbb100(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00b4ccc0 {
    __forceinline void f(int t1009) {
        ((C_00b4ca60*)((int)this))->FUN_00b4ca60((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        }
    }
};
struct il2c_m2_00b4ccc0 {
    __forceinline void f(int t1009) {
        int t1050;
        ((C_00b41e20*)((int)this))->FUN_00b41e20((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1050 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            if (t1050 != (int)*(int*)((char*)((int)this) + 48)) {
                if ((unsigned int)(t1050) >= (unsigned int)*(int*)((char*)((int)this) + 36) && (unsigned int)(t1050) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                    *(int*)((char*)(t1050)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                    *(int*)((char*)((int)this) + 28) = (int)(t1050);
                } else {
                    FUN_00f47380((unsigned int)(t1050));
                }
            }
        }
    }
};
struct il2c_m3_00b4ccc0 {
    __forceinline void f(int t1009) {
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        *(int*)((char*)((int)this) + 12) = (int)(t1009);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            FUN_00f47380((unsigned int)(((int)(*(int*)((char*)((int)this) + 4)))));
        }
    }
};

extern "C" void __fastcall FUN_00b4ccc0(char* self, int edx_unused)
{
    int t1004;
    int t1009;
    int t1025;
    int t1055;
    int t1070;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)g_01461230);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_014611e0);
    *(int*)((char*)(t1004) + 8) = (int)((int)g_014611dc);
    FUN_00b4d8c0();
    t1009 = (int)((int)0);
    if (((int)((int)(*(int*)g_0167eb70))) != t1009) {
        ((C_00b720e0*)(((int)(((int)((int)(*(int*)g_0167eb70))) + (int)60))))->FUN_00b720e0();
        ((C_00b720e0*)(((int)(((int)((int)(*(int*)g_0167eb70))) + (int)8))))->FUN_00b720e0();
        FUN_00bbb100((unsigned int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_0167eb70)))) + 4)))));
        t1025 = (int)(((int)((int)(*(int*)g_0167eb70))));
        if (((int)((int)(*(int*)g_0167eb70))) != t1009) {
            ((C_00b45170*)(((int)((int)(*(int*)g_0167eb70)))))->FUN_00b45170();
            FUN_00f47380((unsigned int)(t1025));
        }
        *(int*)g_0167eb70 = (int)(t1009);
    }
    ((il2c_m1_00b4ccc0*)((int)(t1004 + (int)5320)))->f(t1009);
    ((il2c_m2_00b4ccc0*)((int)(t1004 + (int)1148)))->f(t1009);
    t1055 = (int)(t1004 + (int)96);
    ((C_00ad92d0*)(t1055))->FUN_00ad92d0();
    ((il2c_m3_00b4ccc0*)((int)(t1004 + (int)64)))->f(t1009);
    t1070 = (int)(t1004 + (int)4);
    ((C_00b5b9a0*)(t1070))->FUN_00b5b9a0();
    *(int*)((char*)(t1004)) = (int)((int)g_013eb394);
    return;
}
