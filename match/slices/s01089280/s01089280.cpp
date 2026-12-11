// 0x01089280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01088960/s01088960.cpp, src/game/Havok/_at_01080000.cpp.
struct C_008dc790 { int FUN_008dc790(); };

extern "C" void __fastcall FUN_01089280(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    t1006 = (int)((C_008dc790*)(t1005))->FUN_008dc790();
    *(int*)((char*)(t1004) + 4) = (int)(t1006);
    t1009 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)((int)(a4));
    *(int*)((char*)(t1004) + 8) = (int)(t1009);
    *(int*)((char*)(t1004) + 12) = (int)(t1009);
    *(unsigned char*)((char*)(t1004) + 16) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 17) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 18) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 19) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 20) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 21) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 24) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 25) = (unsigned char)((unsigned char)(t1009));
    char* op1 = (char*)(t1004) + 22;
    *(unsigned char*)(op1) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1004) + 23) = (unsigned char)((unsigned char)(t1009));
    return;
}
