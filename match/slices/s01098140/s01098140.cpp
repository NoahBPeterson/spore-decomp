// 0x01098140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01097170/s01097170.cpp.
extern "C" unsigned char g_014a18b8[];
struct C_01088500 { void FUN_01088500(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01098140(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003);
    ((C_01088500*)(t1005))->FUN_01088500((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1009 = (int)((int)1065353216);
    *(int*)((char*)(t1003)) = (int)((int)g_014a18b8);
    char* op1 = (char*)(t1003) + 240;
    *(int*)(op1) = (int)(t1009);
    *(int*)((char*)(t1003) + 244) = (int)(t1009);
    *(int*)((char*)(t1003) + 248) = (int)(t1009);
    *(int*)((char*)(t1003) + 252) = (int)(t1009);
    *(int*)((char*)(t1003) + 196) = (int)((int)(-1082130432));
    t1010 = (int)(t1003);
    return (int)(t1010);
}
