// 0x008ee2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008edc30/s008edc30.cpp, src/game/UTFSpore_Win32/PickingContext.cpp.
struct C_0089d820 { void FUN_0089d820(unsigned int); };

extern "C" int __fastcall FUN_008ee2f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1007;
    float t1009;
    int t1011;
    float t1012;
    float t1014;
    float t1015;
    int t1016;
    t1002 = (int)((int)(self));
    ((C_0089d820*)((int)(self)))->FUN_0089d820((unsigned int)((int)0));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 1344));
    *(float*)((char*)(t1002) + 1328) = *(float*)((char*)((int)(a4)) + 1328);
    t1009 = (float)0;
    *(float*)((char*)(t1002) + 1332) = *(float*)((char*)((int)(a4)) + 1332);
    float* hs_p3 = (float*)((char*)(t1002) + 1336);
    *hs_p3 = *(float*)((char*)((int)(a4)) + 1328);
    float* hs_p2 = (float*)((char*)(t1002) + 1340);
    *hs_p2 = *(float*)((char*)((int)(a4)) + 1332);
    *(int*)((char*)(t1002) + 1344) = (int)(t1007);
    *(float*)((char*)(t1002) + 1348) = *(float*)((char*)((int)(a4)) + 1348);
    *(float*)((char*)(t1002) + 1352) = *(float*)((char*)((int)(a4)) + 1352);
    *(float*)((char*)(t1002) + 1356) = *(float*)((char*)((int)(a4)) + 1356);
    *(float*)((char*)(t1002) + 1360) = *(float*)((char*)((int)(a4)) + 1360);
    float* hs_p1 = (float*)((char*)(t1002) + 1364);
    *hs_p1 = t1009;
    *(float*)((char*)(t1002) + 1368) = t1009;
    *(float*)((char*)(t1002) + 1372) = t1009;
    *(int*)((char*)(t1002) + 1376) = (int)((int)0);
    char* op1 = (char*)(t1002) + 1380;
    *(int*)(op1 + 16) = (int)(((int)(t1002 + (int)1404)));
    *(int*)(op1 + 4) = (int)(((int)(t1002 + (int)1404)));
    *(int*)(op1) = (int)(((int)(t1002 + (int)1404)));
    t1011 = (int)((int)(*(int*)(op1)) + (int)1536);
    *(int*)(op1 + 8) = (int)(t1011);
    t1012 = *(float*)((char*)(t1002) + 1328);
    *(float*)((char*)(t1002) + 1336) = ((float)(t1012 - (float)*(float*)((char*)(t1002) + 1348)));
    t1014 = *(float*)((char*)(t1002) + 1332);
    t1015 = (float)(t1014 - (float)*(float*)((char*)(t1002) + 1352));
    *(int*)((char*)(t1002) + 2940) = (int)((int)0);
    *(int*)((char*)(t1002) + 2944) = (int)((int)0);
    *(float*)((char*)(t1002) + 1340) = t1015;
    t1016 = (int)(t1002);
    return (int)(t1016);
}
