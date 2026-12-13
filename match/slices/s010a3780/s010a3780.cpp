// 0x010a3780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a32c0/s010a32c0.cpp, src/game/Havok/_at_010a0000.cpp.
extern "C" void __cdecl FUN_010a3920(...);

extern "C" void __fastcall FUN_010a3780(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    unsigned char t1017;
    int t1018;
    int t1019;
    unsigned char t1020;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 8));
    t1006 = (int)(*(signed char*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 5));
    t1008 = (int)(t1006 + ((int)(*(int*)((char*)((int)(a4))))));
    t1009 = (int)(*(signed char*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 5));
    t1011 = (int)(t1009 + ((int)(*(int*)((char*)((int)(a4)) + 4))));
    t1010 = (int)(*(unsigned short*)((char*)(t1011) + 26));
    t1012 = (int)(*(int*)((char*)(t1001) + 120));
    t1013 = (int)(*(unsigned short*)((char*)(t1008) + 26));
    t1015 = (int)(*(int*)((char*)(t1012)));
    t1016 = (int)(t1010 + t1015);
    t1017 = (unsigned char)(*(unsigned char*)((char*)(t1016) + (t1013)*8 + 6612));
    if (t1017 != (unsigned char)0) {
        t1018 = (int)((signed char)(t1017));
        t1019 = (int)(t1018 * (int)60);
        t1020 = (unsigned char)(*(unsigned char*)((char*)(t1019) + t1015 + 6692));
        *(unsigned char*)((char*)(t1012) + 12) = (unsigned char)(t1020);
        FUN_010a3920((unsigned int)(t1008), (unsigned int)(t1011), (unsigned int)(t1012));
    }
    return;
}
