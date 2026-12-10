// 0x00e6a250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e695f0/s00e695f0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" int __cdecl FUN_00e57340(...);
extern "C" void __cdecl FUN_00e59cc0(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e6a1f0(...);

extern "C" void __cdecl FUN_00e6a250(int a4, int a8, int a12, float a16, int a20, int a24, int a28, int a32)
{
    int t1004;
    int t1009;
    int t1012;
    int t1037;
    int t1038;
    float t1039;
    int t1051;
    int t1055;
    float t1056;
    if ((int)(a28) == (int)5) {
        t1004 = (int)FUN_00e6a1f0((unsigned int)((int)(a20)));
        if ((unsigned char)(t1004) == (unsigned char)0) {
            if (((int)(*(int*)((char*)((int)(a20))))) != (int)*(int*)((char*)((int)(a24)) + 268)) {
                t1009 = (int)FUN_00e4cce0((unsigned int)((int)23));
                if ((int)*(int*)((char*)((int)(a20)) + 264) != t1009 || (t1012 = (int)FUN_00e57340((unsigned int)((int)(a20))), t1012 != (int)4)) {
                    if ((int)(a32) == (int)0) {
                        FUN_00e59cc0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (float)((float)(a16)), (unsigned int)(((int)(*(int*)((char*)((int)(a20)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a24)))))), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)), (unsigned int)((int)22));
                        return;
                    }
                    FUN_00e59cc0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (float)((float)(a16)), (unsigned int)(((int)(*(int*)((char*)((int)(a20)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a24)))))), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)), (unsigned int)((int)17));
                    return;
                }
            }
        }
        t1037 = (int)(*(int*)((char*)((int)(a24))));
        t1038 = (int)(*(int*)((char*)((int)(a20))));
        t1039 = (float)((float)(a16));
        if (((int)(*(int*)((char*)((int)(a4)) + 8))) >= (int)22) {
            if (((int)(*(int*)((char*)((int)(a4)) + 8))) != (int)22) {
                return;
            }
            if (!(t1039 > (float)*(float*)((char*)((int)(a4)) + 20))) {
                return;
            }
        }
        *(int*)((char*)((int)(a4))) = (int)(t1038);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1037);
        *(int*)((char*)((int)(a4)) + 24) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        *(int*)((char*)((int)(a4)) + 36) = (int)(((int)(*(int*)((char*)((int)(a12))))));
        *(int*)((char*)((int)(a4)) + 40) = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))));
        *(int*)((char*)((int)(a4)) + 44) = (int)(((int)(*(int*)((char*)((int)(a12)) + 8))));
        *(float*)((char*)((int)(a4)) + 20) = (float)(t1039);
        *(int*)((char*)((int)(a4)) + 12) = (int)((int)(-1));
        *(int*)((char*)((int)(a4)) + 16) = (int)((int)(-1));
        *(int*)((char*)((int)(a4)) + 8) = (int)((int)22);
        return;
    }
    t1055 = (int)(*(int*)((char*)((int)(a24))));
    t1051 = (int)(*(int*)((char*)((int)(a20))));
    t1056 = (float)((float)(a16));
    if (((int)(*(int*)((char*)((int)(a4)) + 8))) >= (int)1) {
        if (((int)(*(int*)((char*)((int)(a4)) + 8))) != (int)1) {
            return;
        }
        if (!(t1056 > (float)*(float*)((char*)((int)(a4)) + 20))) {
            return;
        }
    }
    *(int*)((char*)((int)(a4))) = (int)(t1051);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1055);
    *(int*)((char*)((int)(a4)) + 24) = (int)(((int)(*(int*)((char*)((int)(a8))))));
    *(int*)((char*)((int)(a4)) + 28) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
    *(int*)((char*)((int)(a4)) + 36) = (int)(((int)(*(int*)((char*)((int)(a12))))));
    *(int*)((char*)((int)(a4)) + 40) = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))));
    *(int*)((char*)((int)(a4)) + 44) = (int)(((int)(*(int*)((char*)((int)(a12)) + 8))));
    *(float*)((char*)((int)(a4)) + 20) = (float)(t1056);
    *(int*)((char*)((int)(a4)) + 12) = (int)((int)(-1));
    *(int*)((char*)((int)(a4)) + 16) = (int)((int)(-1));
    *(int*)((char*)((int)(a4)) + 8) = (int)((int)1);
    return;
}
