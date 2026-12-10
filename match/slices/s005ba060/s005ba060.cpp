// 0x005ba060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005b94b0/s005b94b0.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f7820[];
extern "C" unsigned char g_013f7830[];
struct C_005b0f80 { void FUN_005b0f80(); };

extern "C" int __fastcall FUN_005ba060(char* self, int edx_unused)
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
    *(int*)((char*)(t1002) + 28) = (int)(t1008);
    *(int*)((char*)(t1002)) = (int)((int)g_013f7830);
    int* vp2 = (int*)((char*)(t1002) + 20);
    *vp2 = (int)((int)g_013f7820);
    *(int*)((char*)(t1002) + 36) = (int)(t1008);
    *(int*)((char*)(t1002) + 40) = (int)(t1008);
    *(int*)((char*)(t1002) + 44) = (int)(t1008);
    *(int*)((char*)(t1002) + 48) = (int)(t1008);
    *(float*)((char*)(t1002) + 60) = (float)(t1007);
    *(float*)((char*)(t1002) + 64) = (float)(t1007);
    *(float*)((char*)(t1002) + 68) = (float)(t1007);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1002) + 137) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 138) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 4) = (unsigned char)((unsigned char)(t1008));
    t1009 = (int)(t1002);
    return (int)(t1009);
}
