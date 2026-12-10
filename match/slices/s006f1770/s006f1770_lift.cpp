// 0x006f1770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f1770/s006f1770.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct C_006ebd20 { void FUN_006ebd20(unsigned int, unsigned int); };
struct C_006f16c0 { void FUN_006f16c0(); };

extern "C" bool __fastcall FUN_006f1770(char* self, int edx_unused, int a4, int a8, int a12, float a16, int a20)
{
    int t1004;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    t1004 = (int)((int)(self));
    if (((int)(*(int*)((char*)(t1004) + 568))) != (int)*(int*)((char*)(t1004) + 572)) {
        *(int*)((char*)((int)(a20))) = (int)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1004) + 572)))) - 4))));
        *(int*)((char*)(t1004) + 572) += (int)(-4);
    } else {
        *(int*)((char*)((int)(a20))) = (int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 552))) - (int)*(int*)((char*)(t1004) + 548))) / (int)192)));
        ((C_006f16c0*)(((int)(t1004 + (int)548))))->FUN_006f16c0();
    }
    t1021 = (int)(*(int*)((char*)((int)(a20))));
    t1025 = (int)(((int)(((int)(t1021 + ((int)(t1021 << (int)1)))) << (int)6)) + (int)*(int*)((char*)(t1004) + 548));
    t1026 = (int)(*(int*)((char*)(t1025) + 4));
    t1027 = (int)(t1025 + (int)4);
    if (t1026 != (int)(a4)) {
        if (t1026 != (int)*(int*)((char*)(t1027) + 4)) {
            *(unsigned short*)((char*)(t1026)) = (unsigned short)((unsigned short)(((int)((int)0))));
            *(int*)((char*)(t1027) + 4) = (int)(((int)(*(int*)((char*)(t1027)))));
        }
        t1030 = (int)((int)(a4));
        if ((unsigned short)*(unsigned short*)((char*)((int)(a4))) != (unsigned short)0) {
            do {
                t1030 = (int)(t1030 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1030)) != (unsigned short)0);
        }
        ((C_006ebd20*)(t1027))->FUN_006ebd20((unsigned int)((int)(a4)), (unsigned int)(((int)((int)(a4) + ((int)(((int)(((int)(t1030 - (int)(a4))) >> (int)1)) * (int)2))))));
    }
    *(int*)((char*)(t1025) + 160) = (int)((int)(a8));
    *(int*)((char*)(t1025) + 164) = (int)((int)(a12));
    *(float*)((char*)(t1025) + 168) = (float)(((float)((float)(a16))));
    return (bool)((true));
}
