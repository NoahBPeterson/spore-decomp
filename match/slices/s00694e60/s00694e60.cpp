// 0x00694e60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00694210/s00694210.cpp, src/game/SPEngine/SPLoadSaveHelp.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];

extern "C" int __fastcall FUN_00694e60(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)(a4));
    *(int*)((char*)(t1001)) = (int)(t1002);
    t1003 = (int)((int)0);
    *(int*)((char*)(t1001) + 4) = (int)(t1003);
    *(int*)((char*)(t1001) + 8) = (int)(t1003);
    *(int*)((char*)(t1001) + 12) = (int)(t1003);
    *(int*)((char*)(t1001) + 24) = (int)(t1003);
    *(int*)((char*)(t1001) + 28) = (int)(t1003);
    *(int*)((char*)(t1001) + 32) = (int)(t1003);
    *(int*)((char*)(t1001) + 52) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    t1004 = (int)((int)g_01667bac);
    *(int*)((char*)(t1001) + 44) = (int)(t1004);
    *(int*)((char*)(t1001) + 48) = (int)(t1004);
    *(int*)((char*)(t1001) + 60) = (int)(t1004);
    *(int*)((char*)(t1001) + 64) = (int)(t1004);
    *(int*)((char*)(t1001) + 68) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001) + 76) = (int)(t1004);
    *(int*)((char*)(t1001) + 80) = (int)(t1004);
    *(int*)((char*)(t1001) + 84) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001) + 92) = (int)(t1003);
    *(int*)((char*)(t1001) + 96) = (int)(t1003);
    *(int*)((char*)(t1001) + 100) = (int)(t1003);
    *(int*)((char*)(t1001) + 112) = (int)(t1003);
    return (int)(t1001);
}
