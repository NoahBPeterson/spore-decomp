// 0x009243d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/ealog_imp.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_0143dd5c[];
struct C_00942e50 { void FUN_00942e50(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_009243d0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1020;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)8);
    t1005 = (int)(t1004 + (int)20);
    *(int*)((char*)(t1003)) = (int)((int)g_0143dd5c);
    *(int*)((char*)(t1003) + 4) = (int)((int)0);
    int* hs_p1 = (int*)((char*)(t1004) + 16);
    *hs_p1 = (int)(t1005);
    t1006 = (int)(t1005 + (int)2048);
    *(int*)((char*)(t1004) + 4) = (int)(t1005);
    *(int*)((char*)(t1004)) = (int)(t1005);
    *(int*)((char*)(t1004) + 8) = (int)(t1006);
    *(unsigned char*)((char*)(t1005)) = (unsigned char)((int)0);
    t1009 = (int)((int)(a4));
    t1012 = (int)strlen((const char*)(t1009));
    t1013 = (int)(t1012 + (int)(a4));
    ((C_00942e50*)(t1004))->FUN_00942e50((unsigned int)((int)(a4)), (unsigned int)(t1013));
    t1017 = (int)(t1003 + (int)2096);
    *(int*)((char*)(t1003) + 2092) = (int)(t1017);
    _ReadWriteBarrier();
    t1018 = (int)(t1017 + (int)2048);
    *(int*)((char*)(t1003) + 2080) = (int)(t1017);
    *(int*)((char*)(t1003) + 2076) = (int)(t1017);
    *(int*)((char*)(t1003) + 2084) = (int)(t1018);
    *(unsigned char*)((char*)(t1017)) = (unsigned char)((int)0);
    t1020 = (int)(t1003);
    return (int)(t1020);
}
