// 0x00409dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004f01f0/s004f01f0.cpp, match/slices/s0056a7b0/s0056a7b0.cpp, src/game/SPBake/SPEditorValidity.cpp, src/game/SPEditors/TraitClassifier.cpp, src/game/SPGonzago/SPGonzagoPhysics.cpp.
#pragma optimize("y", off)
extern "C" void __cdecl FUN_0040a0f0(...);
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" void __cdecl FUN_0041dba0(...);
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041ddb0(...);
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }


struct D_00409dd0 { void FUN_00409dd0(int a4); };
void D_00409dd0::FUN_00409dd0(int a4)
{
    float v_l44_f;
    int v_l40_h[9];
    float v_l64_z;
    float v_l60_f;
    float v_l56_a;
    float v_l52_w;
    float v_l48;
    int v_l116[3];
    int v_l104_30[3];
    int v_l92[3];
    int v_l80_h[3];
    float v_l68;
    int v_l176;
    int dead_0[6];
    float v_l148_d;
    int v_l144_37;
    int v_l140_19;
    float v_l136_41;
    float v_l132_11;
    int v_l128[3];
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int v_l188[3];
    float v_l212_11;
    float v_l208_24;
    int v_l204;
    if ((int)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)*(unsigned short*)(char*)a4 & 2)) != 0) {
        v_l140_19 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l80_h, (unsigned int)((int)this + 12), (unsigned int)(int)this);
        v_l68 = *(float*)(char*)v_l140_19;
        v_l64_z = *(float*)((char*)v_l140_19 + 4);
        v_l60_f = *(float*)((char*)v_l140_19 + 8);
        v_l144_37 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l92, (unsigned int)((int)this + 12), (unsigned int)(int)this);
        v_l56_a = *(float*)(char*)v_l144_37;
        v_l52_w = *(float*)((char*)v_l144_37 + 4);
        v_l48 = *(float*)((char*)v_l144_37 + 8);
        v_l148_d = *(float*)((char*)a4 + 16);
        v_l44_f = (float)((float)v_l148_d * (float)(0.5f));
        FUN_0040a0f0((unsigned int)(a4 + 20), (unsigned int)(int)&v_l40_h);
        FUN_0041dba0((unsigned int)(int)(int)&v_l68, (unsigned int)(int)(int)&v_l44_f);
        v_l176 = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l104_30, (unsigned int)(int)(int)&v_l68, (unsigned int)(int)&v_l40_h);
        v_l68 = *(float*)(char*)v_l176;
        v_l64_z = *(float*)((char*)v_l176 + 4);
        v_l60_f = *(float*)((char*)v_l176 + 8);
        FUN_0041dba0((unsigned int)(int)(int)&v_l56_a, (unsigned int)(int)(int)&v_l44_f);
        v_l192_29 = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l188, (unsigned int)(int)(int)&v_l56_a, (unsigned int)(a4 + 20));
        v_l56_a = *(float*)(char*)v_l192_29;
        v_l52_w = *(float*)((char*)v_l192_29 + 4);
        v_l48 = *(float*)((char*)v_l192_29 + 8);
        FUN_0041ddb0((unsigned int)(int)(int)&v_l56_a, (unsigned int)(a4 + 4));
        v_l196_62 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l116, (unsigned int)(int)(int)&v_l56_a, (unsigned int)(int)(int)&v_l68);
        *(float*)(char*)(int)this = *(float*)(char*)v_l196_62;
        *(float*)((char*)(int)this + 4) = *(float*)((char*)v_l196_62 + 4);
        *(float*)((char*)(int)this + 8) = *(float*)((char*)v_l196_62 + 8);
        v_l204 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l128, (unsigned int)(int)(int)&v_l56_a, (unsigned int)(int)(int)&v_l68);
        v_l200 = (int)this + 12;
        *(float*)(char*)v_l200 = *(float*)(char*)v_l204;
        *(float*)((char*)v_l200 + 4) = *(float*)((char*)v_l204 + 4);
        *(float*)((char*)v_l200 + 8) = *(float*)((char*)v_l204 + 8);
    } else {
        v_l208_24 = *(float*)((char*)a4 + 16);
        v_l132_11 = (float)v_l208_24;
        FUN_0041dba0((unsigned int)(int)this, (unsigned int)(int)(int)&v_l132_11);
        FUN_0041ddb0((unsigned int)(int)this, (unsigned int)(a4 + 4));
        v_l212_11 = *(float*)((char*)a4 + 16);
        v_l136_41 = (float)v_l212_11;
        FUN_0041dba0((unsigned int)((int)this + 12), (unsigned int)(int)(int)&v_l136_41);
        FUN_0041ddb0((unsigned int)((int)this + 12), (unsigned int)(a4 + 4));
    }
    return;
}
