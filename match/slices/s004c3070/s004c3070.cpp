// 0x004c3070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004c2100/s004c2100.cpp, src/game/SPBake/SPEditorSkinManager.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_015d8e28[];
struct C_00402420 { int FUN_00402420(); };
extern "C" void __cdecl FUN_004615e0(...);
struct C_004cc470 { void FUN_004cc470(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067de60(...);


struct D_004c3070 { void FUN_004c3070(int a4, int a8, int a12); };
void D_004c3070::FUN_004c3070(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    *(int*)((char*)(int)this + 12) = a4;
    *(int*)((char*)(int)this + 16) = a8;
    *(int*)((char*)(int)this + 20) = a12;
    ((il2c_vc0*)FUN_0067de60())->s1((int)this + 100, 793667612, 96, 0, 41, 0);
    v_l12_40 = (int)this + 116;
    if ((int)*(int*)(char*)v_l12_40 != 0) {
        v_l8 = (int)(int)*(int*)(char*)v_l12_40;
        *(int*)(char*)v_l12_40 = 0;
        ((C_00402420*)v_l8)->FUN_00402420();
    }
    v_l20_q = (int)this + 112;
    if ((int)*(int*)(char*)v_l20_q != 0) {
        v_l16_i = (int)(int)*(int*)(char*)v_l20_q;
        *(int*)(char*)v_l20_q = 0;
        ((C_00402420*)v_l16_i)->FUN_00402420();
    }
    FUN_004615e0((unsigned int)(int)*(int*)((char*)(int)this + 100), (unsigned int)(int)*(int*)((char*)(int)this + 108), (unsigned int)v_l20_q, (unsigned int)v_l12_40, (unsigned int)(int)g_015d8e28);
    v_l24 = (int)(int)*(int*)((char*)(int)this + 24);
    ((C_004cc470*)v_l24)->FUN_004cc470((unsigned int)267092226, (unsigned int)-269778708, (unsigned int)1);
    v_l28 = (int)(int)*(int*)((char*)(int)this + 28);
    ((C_004cc470*)v_l28)->FUN_004cc470((unsigned int)-806128334, (unsigned int)-269778708, (unsigned int)1);
    v_l32 = (int)(int)*(int*)((char*)(int)this + 28);
    v_l44_e = v_l32 + 252;
    v_l40 = (int)(int)*(int*)((char*)(int)this + 112);
    if (v_l40 != (int)*(int*)(char*)v_l44_e) {
        v_l36_i = (int)(int)*(int*)(char*)v_l44_e;
        if (v_l40 != 0) {
            _InterlockedIncrement((long volatile*)((v_l40) + 8));
        }
        *(int*)(char*)v_l44_e = v_l40;
        if (v_l36_i != 0) {
            ((C_00402420*)v_l36_i)->FUN_00402420();
        }
    }
    v_l48_y = (int)(int)*(int*)((char*)(int)this + 28);
    v_l60_k = v_l48_y + 256;
    v_l56_b = (int)(int)*(int*)((char*)(int)this + 116);
    if (v_l56_b != (int)*(int*)(char*)v_l60_k) {
        v_l52 = (int)(int)*(int*)(char*)v_l60_k;
        if (v_l56_b != 0) {
            _InterlockedIncrement((long volatile*)((v_l56_b) + 8));
        }
        *(int*)(char*)v_l60_k = v_l56_b;
        if (v_l52 != 0) {
            ((C_00402420*)v_l52)->FUN_00402420();
        }
    }
    return;
}
