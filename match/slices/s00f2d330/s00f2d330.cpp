// 0x00f2d330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f2c470/s00f2c470.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_006b5060 { void FUN_006b5060(); };

extern "C" int __fastcall FUN_00f2d330(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    t1005 = (int)((int)(self));
    ((C_006b5060*)((int)(self)))->FUN_006b5060();
    t1009 = (int)((int)g_01667bac);
    *(int*)((char*)(t1005) + 20) = (int)(t1009);
    *(int*)((char*)(t1005) + 24) = (int)(t1009);
    t1010 = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    *(int*)((char*)(t1005) + 28) = (int)(t1010);
    t1011 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1005) + 36) = (int)(t1011);
    *(int*)((char*)(t1005) + 40) = (int)(t1011);
    _ReadWriteBarrier();
    t1012 = (int)(t1005 + (int)60);
    t1013 = (int)(t1012);
    *(int*)((char*)(t1005) + 44) = (int)(t1009);
    *(int*)((char*)(t1005) + 48) = (int)(t1009);
    *(int*)((char*)(t1005) + 52) = (int)(t1010);
    ((C_006b5060*)(t1013))->FUN_006b5060();
    *(int*)((char*)(t1012) + 20) = (int)(t1009);
    *(int*)((char*)(t1012) + 24) = (int)(t1009);
    t1017 = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    *(int*)((char*)(t1012) + 28) = (int)(t1017);
    *(int*)((char*)(t1012) + 36) = (int)(t1011);
    *(int*)((char*)(t1012) + 40) = (int)(t1011);
    *(int*)((char*)(t1012) + 52) = (int)(t1017);
    *(int*)((char*)(t1012) + 44) = (int)(t1009);
    *(int*)((char*)(t1012) + 48) = (int)(t1009);
    *(int*)((char*)(t1005) + 128) = (int)(t1011);
    *(int*)((char*)(t1005) + 120) = (int)((int)(-1));
    *(unsigned char*)((char*)(t1005) + 124) = (unsigned char)((int)1);
    _ReadWriteBarrier();
    t1018 = (int)(t1005 + (int)156);
    *(int*)((char*)(t1005) + 132) = (int)(t1018);
    *(int*)((char*)(t1005) + 136) = (int)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)(t1018 + (int)1176);
    *(int*)((char*)(t1005) + 140) = (int)(t1019);
    *(int*)((char*)(t1005) + 152) = (int)(t1011);
    t1021 = (int)(t1005);
    return (int)(t1021);
}
