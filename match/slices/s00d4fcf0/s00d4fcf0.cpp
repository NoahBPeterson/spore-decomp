// 0x00d4fcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d4f2e0/s00d4f2e0.cpp, src/game/SPGonzago/SPDramaManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147b62c[];
extern "C" unsigned char g_0147b640[];
struct C_00d4e950 { void FUN_00d4e950(); };

extern "C" int __fastcall FUN_00d4fcf0(char* self, int edx_unused)
{
    float t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    t1001 = (float)((float)0);
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 8) = (int)(t1002);
    *(volatile int*)((char*)(t1005) + 4) = (int)((int)g_013ec458);
    *(unsigned char*)((char*)(t1005) + 12) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1005) + 20) = (int)(t1002);
    *(int*)((char*)(t1005) + 24) = (int)(t1002);
    *(int*)((char*)(t1005) + 28) = (int)(t1002);
    *(float*)((char*)(t1005) + 40) = (float)(t1001);
    *(float*)((char*)(t1005) + 44) = (float)(t1001);
    *(unsigned char*)((char*)(t1005) + 48) = (unsigned char)((int)1);
    *(int*)((char*)(t1005) + 52) = (int)(t1002);
    *(int*)((char*)(t1005) + 56) = (int)(t1002);
    *(int*)((char*)(t1005) + 60) = (int)(t1002);
    *(int*)((char*)(t1005) + 64) = (int)(t1002);
    *(int*)((char*)(t1005) + 68) = (int)(t1002);
    *(int*)((char*)(t1005) + 72) = (int)(t1002);
    *(int*)((char*)(t1005) + 76) = (int)(t1002);
    *(int*)((char*)(t1005) + 92) = (int)(t1002);
    *(int*)((char*)(t1005) + 96) = (int)(t1002);
    *(int*)((char*)(t1005) + 100) = (int)(t1002);
    *(int*)((char*)(t1005)) = (int)((int)g_0147b640);
    *(int*)((char*)(t1005) + 4) = (int)((int)g_0147b62c);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)224);
    *(int*)((char*)(t1005) + 220) = (int)(t1002);
    *(int*)((char*)(t1005) + 756) = (int)(t1002);
    *(int*)((char*)(t1005) + 200) = (int)(t1006);
    *(int*)((char*)(t1005) + 204) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1005 + (int)760);
    t1008 = (int)(t1006 + (int)512);
    *(int*)((char*)(t1005) + 736) = (int)(t1007);
    *(int*)((char*)(t1005) + 740) = (int)(t1007);
    *(int*)((char*)(t1005) + 208) = (int)(t1008);
    _ReadWriteBarrier();
    t1009 = (int)(t1007 + (int)512);
    t1010 = (int)(t1005);
    *(int*)((char*)(t1005) + 744) = (int)(t1009);
    ((C_00d4e950*)(t1010))->FUN_00d4e950();
    t1014 = (int)(t1005);
    return (int)(t1014);
}
