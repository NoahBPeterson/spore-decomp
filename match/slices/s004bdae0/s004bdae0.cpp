// 0x004bdae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004bd850/s004bd850.cpp, src/game/SPBake/SPEditorResourceFactory.cpp.
extern __declspec(thread) int tls_4;
struct C_004bc8a0 { void FUN_004bc8a0(unsigned int, unsigned int, unsigned int); };
struct C_004bca10 { void FUN_004bca10(); };
extern "C" void __cdecl FUN_009055d0(...);
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_004bdae0 {
    int dead0[4];
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_004bdae0 { void FUN_004bdae0(); };
void D_004bdae0::FUN_004bdae0()
{
    Fr0_004bdae0 fb;
    if ((int)*(int*)((char*)(int)this + 15004) != 0) {
        *(int*)&tls_4 = (int)this;
        FUN_009055d0((unsigned int)(int)*(int*)((char*)(int)this + 15004));
        *(int*)((char*)(int)this + 15004) = 0;
        *(int*)&tls_4 = 0;
        if ((int)*(int*)(char*)(int)this != 0) {
            if ((int)((int)*(int*)((char*)(int)*(int*)(char*)(int)this + 16) & 1073741824) != 0) {
                ((C_004bca10*)(int)this)->FUN_004bca10();
            }
        }
        *(int*)(char*)(int)this = 0;
        il2c_d_FUN_00f47380((int)this, 0);
        fb.v_l8 = (int)this;
        fb.v_l8 != 0 ? (((C_004bc8a0*)fb.v_l8)->FUN_004bc8a0((unsigned int)(fb.v_l8 + 4), (unsigned int)15000, (unsigned int)0), (int)(fb.v_l8)) : 0;
    }
    *(int*)((char*)(int)this + 15008) = 0;
    return;
}
