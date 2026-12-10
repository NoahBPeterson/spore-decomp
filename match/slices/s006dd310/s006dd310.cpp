// 0x006dd310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006dd250/s006dd250.cpp.
#include <string.h>

extern "C" int __fastcall FUN_006dd310(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t7;
    int t1006;
    int t1010;
    int t1014;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    t7 = (int)(t1004 + (int)100);
    memset((void*)(t7), (int)((int)0), (unsigned int)((int)12));
    t1006 = (int)(t1004 + (int)112);
    *(unsigned char*)((char*)(t1004) + 400) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 404) = (int)(t1001);
    *(int*)((char*)(t1004) + 408) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 412) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 416) = (int)((int)12);
    *(int*)((char*)(t1004) + 420) = (int)((int)6);
    *(int*)((char*)(t1004) + 424) = (int)(t1001);
    *(int*)((char*)(t1004) + 428) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 432) = (unsigned char)((unsigned char)(t1001));
    memset((void*)((unsigned int)(t1006)), (int)((unsigned int)(t1001)), (unsigned int)((unsigned int)((int)48)));
    t1010 = (int)(t1004 + (int)160);
    memset((void*)((unsigned int)(t1010)), (int)((unsigned int)(t1001)), (unsigned int)((unsigned int)((int)48)));
    t1014 = (int)(t1004);
    return (int)(t1014);
}
