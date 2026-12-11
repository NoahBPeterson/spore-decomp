// 0x00acc700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acc140/s00acc140.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
struct C_00acb680 { void FUN_00acb680(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00acc700(char* self, int edx_unused, int a4, float a8, float a12)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    float t1013;
    int t1014;
    int t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    t1004 = (int)(t1002 + (int)32);
    if ((unsigned int)(t1003) < (unsigned int)*(int*)((char*)(t1004) + 8)) {
        t1005 = (int)(t1003 + (int)20);
        *(int*)((char*)(t1004) + 4) = (int)(t1005);
    } else {
        int v_l20[5];
        ((C_00acb680*)(t1004))->FUN_00acb680((unsigned int)(t1003), (unsigned int)(((int)((int)&v_l20))));
    }
    t1013 = (float)((float)(a8));
    t1014 = (int)(((int)(*(int*)((char*)(t1002) + 36))) - (int)20);
    *(int*)((char*)(t1014)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    char* op1 = (char*)(t1014) + 4;
    *(int*)(op1) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1019 = (float)((float)(a12));
    *(float*)((char*)(t1014) + 12) = (float)(((float)(t1013 * t1013)));
    *(int*)((char*)(t1014) + 8) = (int)(t1016);
    *(float*)((char*)(t1014) + 16) = (float)(((float)(t1019 * t1019)));
    return;
}
