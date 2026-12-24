// 0x00c54e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c54110/s00c54110.cpp, src/game/SPGonzago/SPMissionFetch.cpp.
extern "C" void __cdecl FUN_00accc30(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c6acc0 { int FUN_00c6acc0(); };
extern "C" int __cdecl FUN_00ffbe50(...);

extern "C" int __cdecl FUN_00c54e50(int a4, int a8)
{
    int t1004;
    int t1008;
    float v_l8;
    int t1018;
    int t1025;
    int v_l4;
    int t1032;
    float t1040;
    float t1042;
    float t1044;
    float t1052;
    t1004 = (int)FUN_00b3d300();
    t1008 = (int)((C_00b21340*)(((int)(t1004))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accc30), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)29245838));
    t1004 = (int)(((int)(t1008)) + (int)4);
    v_l8 = 3.402823466e38f;
    t1018 = (int)((C_00a1ad60*)(((int)(((int)FUN_00ffbe50())))))->FUN_00a1ad60();
    t1008 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 4))) - (int)*(int*)((char*)(t1004)))) >> (int)2);
    t1025 = (int)((int)0);
    v_l4 = (int)(((int)(t1018 + (int)1816)));
    if (t1008 > (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + (t1025)*4));
            t1032 = (int)(((int)(*(int*)((char*)(t1018) + 164))) + (int)1284);
            if (((int)(*(int*)((char*)(t1032)))) == (int)*(int*)((char*)((int)(a4)))) {
                if (((int)(*(int*)((char*)(t1032) + 4))) == (int)*(int*)((char*)((int)(a4)) + 4)) {
                    if (((int)(*(int*)((char*)(t1032) + 8))) == (int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1032 = (int)((C_00c6acc0*)(t1018))->FUN_00c6acc0();
                        t1018 = (int)(v_l4);
                        t1042 = (float)(*(float*)((char*)(t1032)) - (float)*(float*)((char*)(t1018)));
                        t1040 = (float)(*(float*)((char*)(t1032) + 4) - (float)*(float*)((char*)(t1018) + 4));
                        t1044 = (float)(*(float*)((char*)(t1032) + 8) - (float)*(float*)((char*)(t1018) + 8));
                        t1052 = t1044 * t1044 + t1040 * t1040 + t1042 * t1042;
                        if (v_l8 > t1052) {
                            v_l8 = t1052;
                            t1032 = (int)((C_00c6acc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + (t1025)*4)))))->FUN_00c6acc0();
                            *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1032)))));
                            *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(*(int*)((char*)(t1032) + 4))));
                            *(int*)((char*)((int)(a8)) + 8) = (int)(((int)(*(int*)((char*)(t1032) + 8))));
                        }
                    }
                }
            }
            t1025 = (int)(t1025 + (int)1);
        } while (t1025 < t1008);
        if (!(v_l8 == 3.402823466e38f)) {
            return (int)(((int)((int)1)));
        }
    }
    return (int)(((int)((int)0)));
}
