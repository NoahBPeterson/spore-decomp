// 0x00643c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPAssetListData.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ff750[];
extern "C" unsigned char g_013ff760[];
extern "C" unsigned char g_013ff768[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00642d00 { void FUN_00642d00(unsigned int); };
struct C_00642da0 { void FUN_00642da0(); };
struct C_009a9600 { int FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00643c60 {
    __forceinline void f(int t1002) {
        int t1004;
        *(int*)((char*)(t1002)) = (int)((int)g_013ff768);
        *(int*)((char*)(t1002) + 4) = (int)((int)g_013ff760);
        *(int*)((char*)(t1002) + 8) = (int)((int)g_013ff750);
        t1004 = (int)(*(int*)((char*)((int)this) + 12));
        ((C_00642d00*)((int)this))->FUN_00642d00((unsigned int)(t1004));
    }
};
struct il2c_m2_00643c60 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this + 12));
        ((C_00642d00*)((int)this))->FUN_00642d00((unsigned int)(t1024));
    }
};
struct il2c_m3_00643c60 {
    __forceinline void f() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1029));
    }
};
struct il2c_m4_00643c60 {
    __forceinline void f() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1034));
    }
};
struct il2c_m5_00643c60 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            if ((int)*(int*)((char*)(t1012) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1012));
            }
        }
    }
};
struct il2c_m6_00643c60 {
    __forceinline void f() {
        int t1016;
        int t1017;
        int t1018;
        int t1019;
        int t1020;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            t1017 = (int)(*(int*)((char*)this + 16));
            t1018 = (int)(*(int*)((char*)this + 12));
            t1019 = (int)(*(int*)((char*)this + 8));
            t1020 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1016), (unsigned int)(t1020), (unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(t1017));
        }
    }
};

extern "C" void __fastcall FUN_00643c60(char* self, int edx_unused)
{
    int t1002;
    int t1008;
    t1002 = (int)((int)(self));
    ((il2c_m1_00643c60*)((int)(t1002 + (int)2580)))->f(t1002);
    t1008 = (int)(t1002 + (int)140);
    ((C_00642da0*)(t1008))->FUN_00642da0();
    ((il2c_m5_00643c60*)((int)(t1002 + (int)120)))->f();
    ((il2c_m6_00643c60*)((int)(t1002 + (int)100)))->f();
    ((il2c_m2_00643c60*)((int)(t1002 + (int)72)))->f();
    ((il2c_m3_00643c60*)((int)(t1002 + (int)44)))->f();
    ((il2c_m4_00643c60*)((int)(t1002 + (int)16)))->f();
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
