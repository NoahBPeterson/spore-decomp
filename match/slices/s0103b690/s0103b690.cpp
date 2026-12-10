// 0x0103b690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01499b1c[];
extern "C" unsigned char g_01499b2c[];
extern "C" unsigned char g_01499b30[];
struct C_00b5b960 { void FUN_00b5b960(); };

extern "C" int __fastcall FUN_0103b690(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1002 = (int)((int)(self));
    ((C_00b5b960*)((int)(self)))->FUN_00b5b960();
    *(volatile int*)((char*)(t1002) + 28) = (int)((int)g_013eb384);
    *(int*)((char*)(t1002)) = (int)((int)g_01499b30);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01499b2c);
    *(int*)((char*)(t1002) + 28) = (int)((int)g_01499b1c);
    _ReadWriteBarrier();
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002) + 32) = (int)(t1006);
    *(int*)((char*)(t1002) + 36) = (int)(t1006);
    *(int*)((char*)(t1002) + 40) = (int)(t1006);
    *(int*)((char*)(t1002) + 52) = (int)(t1006);
    *(int*)((char*)(t1002) + 56) = (int)(t1006);
    *(int*)((char*)(t1002) + 60) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1002 + (int)96);
    *(int*)((char*)(t1002) + 88) = (int)(t1007);
    *(int*)((char*)(t1002) + 76) = (int)(t1007);
    *(int*)((char*)(t1002) + 72) = (int)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1007 + (int)20);
    *(int*)((char*)(t1002) + 80) = (int)(t1008);
    *(int*)((char*)(t1002) + 116) = (int)(t1006);
    *(int*)((char*)(t1002) + 120) = (int)(t1006);
    *(int*)((char*)(t1002) + 124) = (int)(t1006);
    *(int*)((char*)(t1002) + 136) = (int)(t1006);
    *(int*)((char*)(t1002) + 140) = (int)(t1006);
    *(int*)((char*)(t1002) + 144) = (int)(t1006);
    *(volatile int*)((char*)(t1002) + 168) = (int)(t1006);
    *(volatile int*)((char*)(t1002) + 172) = (int)(t1006);
    *(int*)((char*)(t1002) + 176) = (int)(t1006);
    *(int*)((char*)(t1002) + 172) = (int)(t1006);
    *(unsigned char*)((char*)(t1002) + 176) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1002) + 180) = (int)(t1006);
    _ReadWriteBarrier();
    t1009 = (int)(t1002 + (int)164);
    *(int*)((char*)(t1002) + 168) = (int)(t1009);
    *(int*)((char*)(t1009)) = (int)(t1009);
    *(int*)((char*)(t1002) + 188) = (int)(t1006);
    *(int*)((char*)(t1002) + 192) = (int)(t1006);
    *(int*)((char*)(t1002) + 196) = (int)(t1006);
    *(int*)((char*)(t1002) + 208) = (int)(t1006);
    *(int*)((char*)(t1002) + 212) = (int)(t1006);
    *(int*)((char*)(t1002) + 216) = (int)(t1006);
    *(int*)((char*)(t1002) + 220) = (int)(t1006);
    *(int*)((char*)(t1002) + 224) = (int)(t1006);
    *(int*)((char*)(t1002) + 228) = (int)(t1006);
    *(int*)((char*)(t1002) + 232) = (int)(t1006);
    *(int*)((char*)(t1002) + 236) = (int)(t1006);
    t1010 = (int)(t1002);
    return (int)(t1010);
}
