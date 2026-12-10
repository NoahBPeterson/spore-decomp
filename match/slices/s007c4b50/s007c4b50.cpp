// 0x007c4b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c3ba0/s007c3ba0.cpp, src/game/SPEngine/SPGraphicsViewer.cpp.
struct C_007c4940 { int FUN_007c4940(); };

extern "C" void __fastcall FUN_007c4b50(char* self, int edx_unused, float a4)
{
    int t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 368));
    float* hs_p1 = (float*)((char*)(t1001) + 96);
    t1002 = (float)(*hs_p1);
    t1003 = (float)((float)(1.0f));
    t1004 = (float)(t1002);
    t1005 = (float)(t1004 * (float)(a4));
    t1006 = (float)(t1003);
    t1007 = (float)(t1006 / t1005);
    t1008 = (float)(t1003 / t1002);
    *(float*)((char*)(t1001) + 92) = (float)(t1005);
    *(float*)((char*)(t1001) + 96) = (float)(t1002);
    *(float*)((char*)(t1001) + 100) = (float)(t1007);
    *(float*)((char*)(t1001) + 104) = (float)(t1008);
    ((C_007c4940*)((int)(self)))->FUN_007c4940();
    return;
}
