// 0x008ee240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008edc30/s008edc30.cpp, src/game/UTFSpore_Win32/PickingContext.cpp.
struct C_0089d820 { void FUN_0089d820(unsigned int); };

extern "C" int __fastcall FUN_008ee240(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    float t1010;
    int t1012;
    int t1014;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    ((C_0089d820*)((int)(self)))->FUN_0089d820((unsigned int)(t1002));
    t1010 = (float)0;
    *(float*)((char*)(t1004) + 1328) = *(float*)((char*)((int)(a4)));
    *(float*)((char*)(t1004) + 1332) = *(float*)((char*)((int)(a4)) + 4);
    *(float*)((char*)(t1004) + 1336) = *(float*)((char*)((int)(a4)));
    *(float*)((char*)(t1004) + 1340) = *(float*)((char*)((int)(a4)) + 4);
    char* op2 = (char*)(t1004) + 1344;
    *(int*)(op2) = (int)(t1002);
    *(float*)(op2 + 4) = t1010;
    *(float*)(op2 + 8) = t1010;
    *(float*)(op2 + 12) = t1010;
    *(float*)(op2 + 16) = t1010;
    *(int*)((char*)(t1004) + 1376) = (int)(t1002);
    *(float*)((char*)(t1004) + 1364) = t1010;
    *(float*)((char*)(t1004) + 1368) = t1010;
    *(float*)((char*)(t1004) + 1372) = t1010;
    char* op1 = (char*)(t1004) + 1380;
    *(int*)(op1 + 16) = (int)(((int)(t1004 + (int)1404)));
    *(int*)(op1 + 4) = (int)((int)(*(int*)(op1 + 16)));
    *(int*)(op1) = (int)(((int)(t1004 + (int)1404)));
    t1012 = (int)((int)(*(int*)(op1)) + (int)1536);
    *(int*)(op1 + 8) = (int)(t1012);
    *(int*)((char*)(t1004) + 2940) = (int)(t1002);
    *(int*)((char*)(t1004) + 2944) = (int)((int)(*(int*)((char*)(t1004) + 2940)));
    t1014 = (int)(t1004);
    return (int)(t1014);
}
