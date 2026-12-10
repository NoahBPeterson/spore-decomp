// 0x00895450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00894440/s00894440.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00942e50 { void FUN_00942e50(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00895450(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 28));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)((int)(self)) + 28) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)((int)(self)) + 44));
        t1005 = (int)FUN_00f473a0((unsigned int)(t1004), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1002 = (int)(t1005);
    }
    if (t1002 != (int)0) {
        t1008 = (int)(t1002 + (int)20);
        int* hs_p1 = (int*)((char*)(t1002) + 16);
        *hs_p1 = (int)(t1008);
        t1009 = (int)(t1008 + (int)12);
        *(int*)((char*)(t1002) + 8) = (int)(t1009);
        *(int*)((char*)(t1002) + 4) = (int)(t1008);
        *(int*)((char*)(t1002)) = (int)(t1008);
        *(unsigned char*)((char*)(t1008)) = (unsigned char)((int)0);
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1013 = (int)(*(int*)((char*)((int)(a4))));
        t1014 = (int)(t1002);
        ((C_00942e50*)(t1014))->FUN_00942e50((unsigned int)(t1013), (unsigned int)(t1012));
        t1018 = (int)(*(int*)((char*)((int)(a4)) + 32));
        *(int*)((char*)(t1002) + 32) = (int)(t1018);
    }
    t1020 = (int)(t1002);
    *(int*)((char*)(t1002) + 36) = (int)((int)0);
    return (int)(t1020);
}
