// 0x01077860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01077470/s01077470.cpp, src/game/SPGonzago/SPUISpace.cpp.
extern "C" int __fastcall FUN_01077860(char* self, int edx_unused, float a4, float a8)
{
    int v_l8[2];
    int t1004;
    int t1007;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    t1004 = (int)((unsigned int)(((float)(a4) / ((float)*(float*)((char*)((int)(self)) + 180) + (float)*(float*)((char*)((int)(self)) + 148)))));
    t1007 = (int)((unsigned int)(((float)(a8) / ((float)*(float*)((char*)((int)(self)) + 184) + (float)*(float*)((char*)((int)(self)) + 152)))));
    if ((int)*(int*)((char*)((int)(self)) + 128) == (int)302699003) {
        t1009 = (int)(((int)(*(int*)((char*)((int)(self)) + 136))) * t1007);
        t1010 = (int)(t1009 + t1004);
        return (int)(t1010);
    }
    t1013 = (int)(((int)(*(int*)((char*)((int)(self)) + 140))) * t1004);
    t1014 = (int)(t1013 + t1007);
    return (int)(t1014);
}
