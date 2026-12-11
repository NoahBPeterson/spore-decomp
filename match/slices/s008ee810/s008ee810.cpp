// 0x008ee810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008edc30/s008edc30.cpp, src/game/UTFSpore_Win32/RenderingContext.cpp.
struct C_0089d820 { void FUN_0089d820(unsigned int); };

extern "C" int __fastcall FUN_008ee810(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    float t1012;
    int t1014;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)((int)(a4));
    ((C_0089d820*)(((int)(t1004 + (int)4))))->FUN_0089d820((unsigned int)(t1005));
    t1012 = (float)((float)0);
    *(float*)((char*)(t1004) + 1332) = (float)(*(float*)((char*)((int)(a8))));
    *(float*)((char*)(t1004) + 1336) = (float)(*(float*)((char*)((int)(a8)) + 4));
    *(float*)((char*)(t1004) + 1340) = (float)(*(float*)((char*)((int)(a8)) + 8));
    *(float*)((char*)(t1004) + 1344) = (float)(*(float*)((char*)((int)(a8)) + 12));
    *(float*)((char*)(t1004) + 1348) = (float)(*(float*)((char*)((int)(a12))));
    *(float*)((char*)(t1004) + 1352) = (float)(*(float*)((char*)((int)(a12)) + 4));
    *(float*)((char*)(t1004) + 1356) = (float)(*(float*)((char*)((int)(a12)) + 8));
    t1014 = (int)(t1004);
    *(float*)((char*)(t1004) + 1360) = (float)(*(float*)((char*)((int)(a12)) + 12));
    char* op1 = (char*)(t1004) + 1380;
    *(int*)(op1) = (int)(t1005);
    *(int*)((char*)(t1004) + 1384) = (int)(t1005);
    *(int*)((char*)(t1004) + 1388) = (int)(t1005);
    *(int*)((char*)(t1004) + 1392) = (int)(t1005);
    *(int*)((char*)(t1004) + 1396) = (int)(t1005);
    *(float*)((char*)(t1004) + 1364) = (float)(t1012);
    *(float*)((char*)(t1004) + 1368) = (float)(t1012);
    *(float*)((char*)(t1004) + 1372) = (float)(t1012);
    *(int*)((char*)(t1004) + 1376) = (int)((int)(-1));
    return (int)(t1014);
}
