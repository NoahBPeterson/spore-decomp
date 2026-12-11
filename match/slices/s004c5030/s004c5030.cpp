// 0x004c5030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004c4650/s004c4650.cpp, src/game/SPBake/_at_004c0000.cpp.
struct C_004cd020 { int FUN_004cd020(unsigned int); };


struct D_004c5030 { void FUN_004c5030(int a4, int a8); };
void D_004c5030::FUN_004c5030(int a4, int a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l40;
    v_l12_40 = 0;
    v_l20_q = (int)this + 72;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l20_q + 4) - (int)*(int*)(char*)v_l20_q) >> 3);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        if ((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 72) + v_l12_40 * 8) != 0) {
            v_l24 = (int)(int)((int)*(int*)((char*)(int)this + 72) + (v_l12_40 << 3));
            v_l16_i = (int)(int)*(int*)((char*)v_l24 + 4);
            v_l28 = (int)(int)*(int*)((char*)v_l16_i + 196);
            v_l32 = (int)(int)*(int*)((char*)v_l16_i + 192);
            v_l36_i = v_l32;
            while (v_l36_i != v_l28 && (int)*(int*)(char*)v_l36_i != a8) {
                v_l36_i = v_l36_i + 4;
            }
            v_l40 = (int)(int)*(int*)((char*)v_l16_i + 196);
            if (v_l36_i != v_l40) {
                ((C_004cd020*)v_l16_i)->FUN_004cd020((unsigned int)a4);
                break;
            }
        }
    }
    return;
}
