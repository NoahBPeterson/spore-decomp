// 0x0120b890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0120ae50/s0120ae50.cpp.
extern "C" unsigned char g_014a6ef8[];
struct C_01082590 { void FUN_01082590(); };

extern "C" int __fastcall FUN_0120b890(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1009;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    *(int*)((char*)(t1002) + 16) = (int)((int)(a8));
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_014a6ef8);
    *(int*)((char*)(t1002) + 24) = (int)((int)(a4));
    if ((int)(a4) != t1004) {
        ((C_01082590*)((int)(a4)))->FUN_01082590();
    }
    t1009 = (int)(t1002);
    return (int)(t1009);
}
