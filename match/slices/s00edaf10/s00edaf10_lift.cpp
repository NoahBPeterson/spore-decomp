// 0x00edaf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edaf10/s00edaf10.cpp, src/game/SPEditors/_at_00ed0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0148a420[];
extern "C" unsigned char g_0148a430[];
extern "C" unsigned char g_0148a440[];
struct C_005bfff0 { void FUN_005bfff0(); };

extern "C" int __fastcall FUN_00edaf10(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    ((C_005bfff0*)((int)(self)))->FUN_005bfff0();
    *(int*)((char*)(t1002)) = (int)((int)g_0148a440);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0148a430);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_0148a420);
    t1006 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 56) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1002 + (int)84);
    *(int*)((char*)(t1002) + 76) = (int)(t1007);
    *(int*)((char*)(t1002) + 64) = (int)(t1007);
    *(int*)((char*)(t1002) + 60) = (int)(t1007);
    t1008 = (int)(t1007 + (int)40);
    *(int*)((char*)(t1002) + 68) = (int)(t1008);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 140) = (int)(t1006);
    *(int*)((char*)(t1002) + 144) = (int)(t1006);
    *(int*)((char*)(t1002) + 148) = (int)(t1006);
    *(int*)((char*)(t1002) + 152) = (int)(t1006);
    *(int*)((char*)(t1002) + 156) = (int)(t1006);
    *(int*)((char*)(t1002) + 160) = (int)(t1006);
    *(int*)((char*)(t1002) + 164) = (int)(t1006);
    *(int*)((char*)(t1002) + 168) = (int)(t1006);
    *(int*)((char*)(t1002) + 172) = (int)(t1006);
    *(int*)((char*)(t1002) + 176) = (int)(t1006);
    *(int*)((char*)(t1002) + 180) = (int)(t1006);
    *(int*)((char*)(t1002) + 184) = (int)(t1006);
    *(int*)((char*)(t1002) + 204) = (int)(t1006);
    *(int*)((char*)(t1002) + 208) = (int)(t1006);
    *(int*)((char*)(t1002) + 212) = (int)(t1006);
    *(int*)((char*)(t1002) + 216) = (int)(t1006);
    *(int*)((char*)(t1002) + 220) = (int)(t1006);
    t1009 = (int)(t1002);
    return (int)(t1009);
}
