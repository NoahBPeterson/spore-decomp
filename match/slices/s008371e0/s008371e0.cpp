// 0x008371e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00836910/s00836910.cpp, src/game/Spui/SPUIXHTMLTools.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00836d50 { void FUN_00836d50(unsigned int); };

extern "C" int __fastcall FUN_008371e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)24);
    *(int*)((char*)(t1002) + 20) = (int)(t1003);
    *(int*)((char*)(t1002) + 8) = (int)(t1003);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)64);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    t1005 = (int)((int)0);
    _ReadWriteBarrier();
    *(unsigned short*)((char*)(t1003)) = (unsigned short)((unsigned short)(t1005));
    _ReadWriteBarrier();
    t1006 = (int)(t1002 + (int)108);
    *(int*)((char*)(t1002) + 104) = (int)(t1006);
    _ReadWriteBarrier();
    t1007 = (int)(t1006 + (int)2048);
    *(int*)((char*)(t1002) + 92) = (int)(t1006);
    *(int*)((char*)(t1002) + 88) = (int)(t1006);
    *(int*)((char*)(t1002) + 96) = (int)(t1007);
    *(unsigned short*)((char*)(t1006)) = (unsigned short)((unsigned short)(t1005));
    t1009 = (int)(t1002);
    ((C_00836d50*)(t1009))->FUN_00836d50((unsigned int)((int)(a4)));
    t1013 = (int)(t1002);
    return (int)(t1013);
}
