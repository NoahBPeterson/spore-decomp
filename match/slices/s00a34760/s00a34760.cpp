// 0x00a34760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a33ee0/s00a33ee0.cpp, src/game/SPAudio/AudioVoiceContainer.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_00a34760(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001)) = (int)(t1002);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    _ReadWriteBarrier();
    t1003 = (int)(t1001 + (int)28);
    *(int*)((char*)(t1001) + 12) = (int)(t1003);
    *(int*)((char*)(t1001) + 8) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)360);
    *(int*)((char*)(t1001) + 16) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1001 + (int)408);
    *(int*)((char*)(t1001) + 392) = (int)(t1005);
    *(int*)((char*)(t1001) + 388) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)1800);
    *(int*)((char*)(t1001) + 396) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1001 + (int)2232);
    *(int*)((char*)(t1001) + 2224) = (int)(t1007);
    *(int*)((char*)(t1001) + 2212) = (int)(t1007);
    *(int*)((char*)(t1001) + 2208) = (int)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1007 + (int)20);
    *(int*)((char*)(t1001) + 2216) = (int)(t1008);
    _ReadWriteBarrier();
    t1009 = (int)(t1001 + (int)2276);
    *(int*)((char*)(t1001) + 2268) = (int)(t1009);
    *(int*)((char*)(t1001) + 2256) = (int)(t1009);
    *(int*)((char*)(t1001) + 2252) = (int)(t1009);
    _ReadWriteBarrier();
    t1010 = (int)(t1009 + (int)120);
    *(int*)((char*)(t1001) + 2260) = (int)(t1010);
    *(unsigned char*)((char*)(t1001) + 2396) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001) + 2397) = (unsigned char)((unsigned char)(t1002));
    return (int)(t1001);
}
