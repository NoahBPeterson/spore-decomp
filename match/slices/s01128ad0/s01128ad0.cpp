// 0x01128ad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01127ee0/s01127ee0.cpp.
extern "C" unsigned char g_014a6f14[];
struct C_0120b890 { void FUN_0120b890(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01128ad0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    t1003 = (int)((int)(self));
    ((C_0120b890*)((int)(self)))->FUN_0120b890((unsigned int)((int)(a4)), (unsigned int)((int)0));
    *(int*)((char*)(t1003)) = (int)((int)g_014a6f14);
    t1008 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1003) + 32) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1003) + 36) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)((int)(a8)) + 8));
    *(int*)((char*)(t1003) + 40) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)((int)(a8)) + 12));
    *(int*)((char*)(t1003) + 44) = (int)(t1011);
    t1013 = (int)(*(int*)((char*)((int)(a12))));
    *(int*)((char*)(t1003) + 48) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)((int)(a12)) + 4));
    *(int*)((char*)(t1003) + 52) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)((int)(a12)) + 8));
    *(int*)((char*)(t1003) + 56) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)((int)(a12)) + 12));
    *(int*)((char*)(t1003) + 60) = (int)(t1016);
    int* hs_p1 = (int*)((char*)(t1003) + 64);
    *hs_p1 = (int)((int)(a16));
    *(int*)((char*)(t1003) + 68) = (int)((int)(a20));
    t1019 = (int)(t1003);
    return (int)(t1019);
}
