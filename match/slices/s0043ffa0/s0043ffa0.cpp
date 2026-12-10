// 0x0043ffa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005ab7a0/s005ab7a0.cpp, src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_bw_0041cb40 { FUN_0041cb40 b; __forceinline il2c_bw_0041cb40(const il2c_bw_0041cb40& o) : b(o.b) {} };
struct il2c_sr36 { int d[9]; il2c_sr36(const il2c_sr36&); };

struct C_004404f0 { int FUN_004404f0(il2c_bw_0041cb40); int FUN_004404f0(il2c_sr36); };
extern "C" il2c_sr36 __cdecl FUN_004a8e10(...);
struct C_004adc40 { int FUN_004adc40(); };


struct D_0043ffa0 { __forceinline int il2c_m992() { return *(int*)((char*)this + 992); } void FUN_0043ffa0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36); };
void D_0043ffa0::FUN_0043ffa0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36)
{
    int dead_0[11];
    ((C_004404f0*)(((int)this)))->FUN_004404f0(*(il2c_bw_0041cb40*)((int)&a4));
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            if (il2c_m992() != 0) {
                ((C_004404f0*)il2c_m992())->FUN_004404f0(FUN_004a8e10((unsigned int)(int)&a4, (unsigned int)0));
            }
        }
    }
    return;
}
