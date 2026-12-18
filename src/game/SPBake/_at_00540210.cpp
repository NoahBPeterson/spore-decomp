// Functions near 0x00540210 whose own source file is not known yet.
#include "EA/RefCountTemplate.h"
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

struct Solver { void Finish(); };
// @ 0x00540210
void Solver::Finish()
{
    int v_l24;
    int dead_0_15[3];
    int v_l8;
    int v_l28;
    int v_l44_e;
    int dead_1[3];
    v_l24 = (int)this + 148;
    if ((int)*(int*)(char*)v_l24 != 0) {
        v_l8 = (int)(int)*(int*)(char*)v_l24;
        if (il2c_k(0) != 0) {
            ((il2c_pi_4_int_8919c3cc*)(il2c_k((char*)0)))->f();
        }
        *(int*)(char*)v_l24 = 0;
        if (v_l8 != 0) {
            ((EA::RefCountTemplate<int>*)v_l8)->Release();
        }
    }
    v_l44_e = (int)this + 144;
    if ((int)*(int*)(char*)v_l44_e != 0) {
        v_l28 = (int)(int)*(int*)(char*)v_l44_e;
        if (il2c_k(0) != 0) {
            ((il2c_pi_4_int_8919c3cc*)(il2c_k((char*)0)))->f();
        }
        *(int*)(char*)v_l44_e = 0;
        if (v_l28 != 0) {
            ((EA::RefCountTemplate<int>*)v_l28)->Release();
        }
    }
    return;
}
