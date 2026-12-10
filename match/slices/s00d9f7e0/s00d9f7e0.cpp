// 0x00d9f7e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9ec20/s00d9ec20.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_00d9f7e0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1004);
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    *(int*)((char*)(t1003) + 12) = (int)(t1004);
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    *(int*)((char*)(t1003) + 8) = (int)((int)1);
    *(unsigned char*)((char*)(t1003) + 36) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 37) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((unsigned char)(t1004));
    *(float*)((char*)(t1003) + 24) = (float)(t1001);
    *(float*)((char*)(t1003) + 28) = (float)(t1001);
    *(float*)((char*)(t1003) + 40) = (float)(t1001);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    *(unsigned char*)((char*)(t1003) + 64) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 76) = (int)(t1004);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1003 + (int)116);
    *(float*)((char*)(t1003) + 68) = (float)(t1001);
    *(float*)((char*)(t1003) + 72) = (float)(t1001);
    *(int*)((char*)(t1003) + 108) = (int)(t1005);
    *(int*)((char*)(t1003) + 96) = (int)(t1005);
    *(int*)((char*)(t1003) + 92) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)12);
    *(int*)((char*)(t1003) + 100) = (int)(t1006);
    return (int)(t1003);
}
