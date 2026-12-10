// 0x00438a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00438440/s00438440.cpp, match/slices/s005ab7a0/s005ab7a0.cpp, match/slices/s005bccc0/s005bccc0.cpp, src/game/SPBake/SPEditorBlock.cpp, src/game/SPEditors/SPEditorManipulationStackingSimple.cpp, src/game/SPEditors/SPEditorManipulationTranslateCreature.cpp.
#pragma optimize("y", off)
struct C_00438b10 { int FUN_00438b10(unsigned int); };
struct C_004adc40 { int FUN_004adc40(); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_00438a40 { void FUN_00438a40(int a4); };
void D_00438a40::FUN_00438a40(int a4)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l13_l;
    int v_l12_40;
    int v_l8;
    int v_l28;
    ((C_00438b10*)(int)this)->FUN_00438b10((unsigned int)a4);
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            if (il2c_k((unsigned int)7) < (unsigned int)60) {
                v_l12_40 = (int)(int)*(int*)((char*)a4 + (int)(il2c_k((unsigned int)7) >> 5) * 4 + 3528);
                v_l13_l = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)7) % (unsigned int)32)) & v_l12_40));
            } else {
                v_l13_l = (unsigned char)0;
            }
            if ((int)v_l13_l == 0) {
                v_l20_q = (int)(int)*(int*)((char*)a4 + 992);
                v_l8 = v_l20_q;
                if (v_l8 != 0) {
                    v_l24 = (int)(int)*(int*)((char*)v_l8 + 828);
                    if (v_l24 != 0) {
                        v_l28 = (int)(int)*(int*)((char*)v_l8 + 828);
                        ((C_00438b10*)v_l28)->FUN_00438b10((unsigned int)v_l8);
                    }
                }
            }
        }
    }
    return;
}
