// 0x0061bc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061b3b0/s0061b3b0.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
struct il2c_A { int x; };
inline bool operator==(const il2c_A& a, const il2c_A& b) { return &a == &b; }
struct il2c_V { int p[3]; il2c_A a; };
template<class T> __forceinline void il2c_swap(T& a, T& b) { T x = a; a = b; b = x; }
struct C_0060a2c0 { void FUN_0060a2c0(unsigned int, unsigned int); };
struct C_00618af0 { void FUN_00618af0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct D_0061bc50 { void FUN_0061bc50(int a4); };
void D_0061bc50::FUN_0061bc50(int a4)
{
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int v_l20[5];
    int t1019;
    int t1021;
    int t1025;
    int t1028;
    int t1033;
    t1004 = (int)((int)(this));
    if (((il2c_V*)(this))->a == ((il2c_V*)(a4))->a) {
        il2c_swap(*(int*)((char*)(t1004)), *(int*)((char*)((int)(a4))));
        il2c_swap(*(int*)((char*)(t1004) + 4), *(int*)((char*)((int)(a4)) + 4));
        il2c_swap(*(int*)((char*)(t1004) + 8), *(int*)((char*)((int)(a4)) + 8));
        return;
    }
    t1015 = (int)((int)&v_l20);
    ((C_00618af0*)(t1015))->FUN_00618af0((unsigned int)(t1004));
    if ((int)(a4) != t1004) {
        t1019 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1021 = (int)(t1004);
        ((C_0060a2c0*)(t1021))->FUN_0060a2c0((unsigned int)(((int)(*(int*)((char*)((int)(a4)))))), (unsigned int)(t1019));
    }
    t1025 = (int)((*(int*)&v_l20[0]));
    if (((int)((int)&v_l20)) != (int)(a4)) {
        t1028 = (int)((int)(a4));
        ((C_0060a2c0*)(t1028))->FUN_0060a2c0((unsigned int)(t1025), (unsigned int)(((int)((*(int*)&v_l20[1])))));
    }
    t1033 = (int)(((int)((*(int*)&v_l20[2]))) - t1025);
    if (t1033 > (int)1) {
        if (t1025 != (int)0) {
            if (t1025 != (*(int*)&v_l20[4])) {
                FUN_00f47380((unsigned int)(t1025));
            }
        }
    }
    return;
}
