// 0x00449420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00437400/s00437400.cpp, match/slices/s00448fa0/s00448fa0.cpp, src/game/SPBake/SPEditorBlock.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_bw_0041cb40 { FUN_0041cb40 b; __forceinline il2c_bw_0041cb40(const il2c_bw_0041cb40& o) : b(o.b) {} };
struct il2c_sr36 { int d[9]; il2c_sr36(const il2c_sr36&); };

struct C_0044a0e0 { int FUN_0044a0e0(il2c_bw_0041cb40, unsigned int); int FUN_0044a0e0(il2c_sr36, unsigned int); };
extern "C" il2c_sr36 __cdecl FUN_004a8e10(...);
struct C_004adc40 { int FUN_004adc40(); };


struct D_00449420 { __forceinline int il2c_m992() { return *(int*)((char*)this + 992); } void FUN_00449420(int a4, int a8); };
void D_00449420::FUN_00449420(int a4, int a8)
{
    int dead_0[11];
    ((C_0044a0e0*)(((int)this)))->FUN_0044a0e0((*(il2c_bw_0041cb40*)(a4)), (unsigned int)((int)((unsigned char)(a8))));
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            if (il2c_m992() != 0) {
                ((C_0044a0e0*)il2c_m992())->FUN_0044a0e0(FUN_004a8e10((unsigned int)((int)this + 168), (unsigned int)0), (unsigned int)(int)(unsigned char)a8);
            }
        }
    }
    return;
}
