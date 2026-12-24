// 0x0088e2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_w1 { int x; };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_0088e2a0 { il2c_R FUN_0088e2a0(il2c_w1 a8, il2c_w1 a12); };
il2c_R D_0088e2a0::FUN_0088e2a0(il2c_w1 a8, il2c_w1 a12)
{
    int t11;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    t11 = (int)((int)(this));
    if (a8.x != (int)(a12.x)) {
        do {
            t1008 = (int)(*(int*)((char*)(a8.x)));
            t1009 = (int)(*(int*)((char*)(t1008) + 4));
            *(int*)((char*)(((int)(*(int*)((char*)(t1009) + 4))))) = (int)(((int)(*(int*)((char*)(t1009)))));
            t1014 = (int)(t1009 + (int)136);
            *(int*)((char*)(((int)(*(int*)((char*)(t1009))))) + 4) = (int)(((int)(*(int*)((char*)(t1009) + 4))));
            t1015 = (int)(*(int*)((char*)(t1014)));
            if (t1015 != t1014) {
                do {
                    t1016 = (int)(t1015);
                    t1015 = (int)(*(int*)((char*)(t1015)));
                    if ((unsigned int)(t1016) >= (unsigned int)*(int*)((char*)(t1014) + 16)) {
                        if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1014) + 20)) {
                            *(int*)((char*)(t1016)) = (int)(((int)(*(int*)((char*)(t1014) + 8))));
                            *(int*)((char*)(t1014) + 8) = (int)(t1016);
                            continue;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1016));
                } while (t1015 != t1014);
            }
            if ((unsigned int)(t1009) >= (unsigned int)*(int*)((char*)(t11) + 16) && (unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t11) + 20)) {
                *(int*)((char*)(t1009)) = (int)(((int)(*(int*)((char*)(t11) + 8))));
                *(int*)((char*)(t11) + 8) = (int)(t1009);
            } else {
                FUN_00f47380((unsigned int)(t1009));
            }
            a8.x = (int)(t1008);
        } while (t1008 != (int)(a12.x));
    }
    return il2c_R(((int)(a12.x)));
}
