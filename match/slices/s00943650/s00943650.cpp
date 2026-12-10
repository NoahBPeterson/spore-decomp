// 0x00943650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00942ff0/s00942ff0.cpp, src/game/UTFSpore_Win32/HTTPClient.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00942e50 { void FUN_00942e50(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00943650(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)20);
    int* hs_p1 = (int*)((char*)(t1002) + 16);
    *hs_p1 = (int)(t1003);
    t1004 = (int)(t1003 + (int)64);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)(t1003);
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((int)0);
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(t1002);
    ((C_00942e50*)(t1009))->FUN_00942e50((unsigned int)(t1008), (unsigned int)(t1007));
    t1013 = (int)(t1002 + (int)84);
    t1014 = (int)(t1013 + (int)20);
    *(int*)((char*)(t1013) + 16) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)64);
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    *(int*)((char*)(t1013)) = (int)(t1014);
    *(int*)((char*)(t1013) + 8) = (int)(t1015);
    *(unsigned char*)((char*)(t1014)) = (unsigned char)((int)0);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 88));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 84));
    ((C_00942e50*)(t1013))->FUN_00942e50((unsigned int)(t1017), (unsigned int)(t1016));
    t1022 = (int)(t1002);
    return (int)(t1022);
}
