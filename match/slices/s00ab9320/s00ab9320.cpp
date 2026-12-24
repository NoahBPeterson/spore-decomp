// 0x00ab9320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ab9220/s00ab9220.cpp, src/game/SPGonzago/_at_00ab0000.cpp.
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
extern "C" unsigned char g_016797dc[];
extern "C" unsigned char g_016797e0[];
extern "C" unsigned char g_016797e4[];
extern "C" unsigned char g_01679888[];
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
extern "C" int __cdecl FUN_007d5590(...);

extern "C" void __fastcall FUN_00ab9320(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    unsigned char t1;
    int t1010;
    int t1011;
    int t1019;
    int t1045;
    t1005 = (int)((unsigned int)*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 16)))) + 8) >> (int)13);
    t1 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        int v_l56[14];
        t1010 = (int)((int)&v_l56);
        t1011 = (int)FUN_007d5590((unsigned int)(t1010), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
        ((C_00537dc0*)(((int)&*(int*)((char*)((int)(self)) + 120))))->FUN_00537dc0((unsigned int)(t1011));
        t1019 = (int)&*(int*)((char*)((int)(self)) + 196);
        memcpy((void*)(t1019), (const void*)((int)g_01679888), (unsigned int)((int)36));
        *(float*)((char*)((int)(self)) + 192) = 1.0f;
        *(il2c_so3*)((char*)(self) + 180) = *(il2c_so3*)g_016797dc;
        *(unsigned short*)((char*)((int)(self)) + 176) = (unsigned short)((unsigned short)0);
        *(unsigned short*)((char*)((int)(self)) + 178) = (unsigned short)((unsigned short)0);
    } else {
        ((C_00537dc0*)(((int)&*(int*)((char*)((int)(self)) + 120))))->FUN_00537dc0((unsigned int)((int)(a4)));
        ((C_00537dc0*)(((int)&*(int*)((char*)((int)(self)) + 176))))->FUN_00537dc0((unsigned int)((int)(a8)));
    }
    *(il2c_so3*)((char*)(self) + 96) = *(il2c_so3*)((char*)(self) + 124);
    t1045 = (int)&*(int*)((char*)((int)(self)) + 140);
    *(il2c_so3*)((char*)(((int)&*(int*)((char*)((int)(self)) + 108)))) = *(il2c_so3*)((char*)(t1045));
    return;
}
