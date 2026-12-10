// 0x00bc4820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc4730/s00bc4730.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00bc4630 { void FUN_00bc4630(); };

extern "C" int __fastcall FUN_00bc4820(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)32);
    ((C_00bc4630*)(t1003))->FUN_00bc4630();
    t1007 = (int)(t1002 + (int)2040);
    *(int*)((char*)(t1002) + 2016) = (int)(t1007);
    *(int*)((char*)(t1002) + 2020) = (int)(t1007);
    t1008 = (int)(t1007 - (int)(-128));
    *(int*)((char*)(t1002) + 2024) = (int)(t1008);
    t1009 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 2036) = (int)(t1009);
    _ReadWriteBarrier();
    t1010 = (int)(t1002 + (int)2192);
    *(int*)((char*)(t1002) + 2168) = (int)(t1010);
    *(int*)((char*)(t1002) + 2172) = (int)(t1010);
    _ReadWriteBarrier();
    t1011 = (int)(t1010 + (int)64);
    *(int*)((char*)(t1002) + 2176) = (int)(t1011);
    *(int*)((char*)(t1002) + 2188) = (int)(t1009);
    _ReadWriteBarrier();
    t1012 = (int)(t1002 + (int)2284);
    *(int*)((char*)(t1002) + 2260) = (int)(t1012);
    *(int*)((char*)(t1002) + 2264) = (int)(t1012);
    _ReadWriteBarrier();
    t1013 = (int)(t1012 + (int)64);
    *(int*)((char*)(t1002) + 2268) = (int)(t1013);
    *(int*)((char*)(t1002) + 2280) = (int)(t1009);
    _ReadWriteBarrier();
    t1014 = (int)(t1002 + (int)2372);
    *(int*)((char*)(t1002) + 2348) = (int)(t1014);
    *(int*)((char*)(t1002) + 2352) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1014 + (int)16);
    *(int*)((char*)(t1002) + 2356) = (int)(t1015);
    *(int*)((char*)(t1002) + 2368) = (int)(t1009);
    t1016 = (int)(t1002);
    return (int)(t1016);
}
