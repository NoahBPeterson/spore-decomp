// 0x005aac30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a9d40/s005a9d40.cpp, src/game/SPEditors/SPEditorManipulationCellPinning.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f70d4[];
extern "C" unsigned char g_013f70e4[];
struct C_005b0f80 { void FUN_005b0f80(); };

extern "C" int __fastcall FUN_005aac30(char* self, int edx_unused)
{
    int t1002;
    float t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    ((C_005b0f80*)((int)(self)))->FUN_005b0f80();
    t1007 = (float)((float)0);
    int* vp1 = (int*)((char*)(t1002) + 20);
    *vp1 = (int)((int)g_013ec458);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1002) + 24) = (int)(t1008);
    *(int*)((char*)(t1002)) = (int)((int)g_013f70e4);
    int* vp2 = (int*)((char*)(t1002) + 20);
    *vp2 = (int)((int)g_013f70d4);
    *(int*)((char*)(t1002) + 28) = (int)(t1008);
    *(int*)((char*)(t1002) + 32) = (int)(t1008);
    *(int*)((char*)(t1002) + 36) = (int)(t1008);
    *(int*)((char*)(t1002) + 48) = (int)(t1008);
    *(int*)((char*)(t1002) + 52) = (int)(t1008);
    *(float*)((char*)(t1002) + 56) = (float)(t1007);
    *(float*)((char*)(t1002) + 60) = (float)(t1007);
    *(float*)((char*)(t1002) + 64) = (float)(t1007);
    *(unsigned char*)((char*)(t1002) + 68) = (unsigned char)((int)1);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 224) = (int)(t1008);
    *(int*)((char*)(t1002) + 232) = (int)(t1008);
    *(int*)((char*)(t1002) + 236) = (int)(t1008);
    *(int*)((char*)(t1002) + 240) = (int)(t1008);
    *(int*)((char*)(t1002) + 252) = (int)(t1008);
    *(int*)((char*)(t1002) + 256) = (int)(t1008);
    *(int*)((char*)(t1002) + 260) = (int)(t1008);
    *(int*)((char*)(t1002) + 272) = (int)(t1008);
    *(int*)((char*)(t1002) + 276) = (int)(t1008);
    *(int*)((char*)(t1002) + 280) = (int)(t1008);
    *(unsigned char*)((char*)(t1002) + 292) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 328) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 4) = (unsigned char)((unsigned char)(t1008));
    *(float*)((char*)(t1002) + 320) = (float)(t1007);
    *(float*)((char*)(t1002) + 324) = (float)(t1007);
    t1009 = (int)(t1002);
    return (int)(t1009);
}
