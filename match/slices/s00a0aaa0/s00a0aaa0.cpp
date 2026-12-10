// 0x00a0aaa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448fc4[];
extern "C" unsigned char g_01448fd4[];
extern "C" unsigned char g_01448fe8[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_0099d060 { int FUN_0099d060(); };
struct C_00a09850 { int FUN_00a09850(unsigned int); };
struct C_00a09890 { void FUN_00a09890(unsigned int); };
struct C_00ae6970 { void FUN_00ae6970(); };

struct il2c_m1_00a0aaa0 {
    __forceinline void f() {
        int t1036;
        t1036 = (int)(*(int*)((char*)this + 12));
        ((C_00a09890*)((int)this))->FUN_00a09890((unsigned int)(t1036));
    }
};
struct il2c_m2_00a0aaa0 {
    __forceinline void f() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this + 12));
        ((C_00a09850*)((int)this))->FUN_00a09850((unsigned int)(t1041));
    }
};
struct il2c_m3_00a0aaa0 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0*)(*(int*)((char*)this)))->il2c_release4();
        }
    }
};
struct il2c_m4_00a0aaa0 {
    __forceinline void f() {
        int t1022;
        int t1023;
        int t1024;
        int t1025;
        int t1026;
        t1022 = (int)(*(int*)((char*)this));
        if (t1022 != (int)0) {
            t1023 = (int)(*(int*)((char*)this + 16));
            t1024 = (int)(*(int*)((char*)this + 12));
            t1025 = (int)(*(int*)((char*)this + 8));
            t1026 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1022), (unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)(t1023));
        }
    }
};
struct il2c_m5_00a0aaa0 {
    __forceinline void f() {
        int t1030;
        t1030 = (int)(*(int*)((char*)this));
        if (t1030 != (int)0) {
            ((il2c_vc1*)(t1030))->s1();
        }
    }
};
struct il2c_m6_00a0aaa0 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            ((C_0099d060*)(t1046))->FUN_0099d060();
        }
    }
};

extern "C" void __fastcall FUN_00a0aaa0(char* self, int edx_unused)
{
    int t1002;
    int t1018;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01448fe8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01448fd4);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01448fc4);
    ((il2c_m3_00a0aaa0*)((int)(t1002 + (int)132)))->f();
    t1018 = (int)(t1002 + (int)104);
    ((C_00ae6970*)(t1018))->FUN_00ae6970();
    ((il2c_m4_00a0aaa0*)((int)(t1002 + (int)84)))->f();
    ((il2c_m5_00a0aaa0*)((int)(t1002 + (int)80)))->f();
    ((il2c_m1_00a0aaa0*)((int)(t1002 + (int)52)))->f();
    ((il2c_m2_00a0aaa0*)((int)(t1002 + (int)24)))->f();
    ((il2c_m6_00a0aaa0*)((int)(t1002 + (int)20)))->f();
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}

