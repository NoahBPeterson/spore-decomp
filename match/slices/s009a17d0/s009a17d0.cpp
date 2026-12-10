// 0x009a17d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009a0d60/s009a0d60.cpp.
#include <string.h>
struct C_00a69430 { void FUN_00a69430(unsigned int, unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_009a17d0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1005;
    int t1009;
    int t1017;
    int t1018;
    int t1019;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(hs_bind(t1001))));
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005)) = (int)(t1002);
    t1002 = (int)(t1001 + (int)4);
    t1009 = (int)(t1005 + (int)4);
    memcpy((void*)(t1009), (const void*)(t1002), (unsigned int)((int)440));
    t1002 = (int)(*(int*)((char*)(t1001) + 444));
    *(int*)((char*)(t1005) + 444) = (int)(t1002);
    t1009 = (int)(t1001 + (int)488);
    *(float*)((char*)(t1005) + 448) = (float)(*(float*)((char*)(t1001) + 448));
    t1002 = (int)(t1005 + (int)476);
    t1017 = (int)(t1002);
    *(float*)((char*)(t1005) + 452) = (float)(*(float*)((char*)(t1001) + 452));
    *(float*)((char*)(t1005) + 456) = (float)(*(float*)((char*)(t1001) + 456));
    *(float*)((char*)(t1005) + 460) = (float)(*(float*)((char*)(t1001) + 460));
    *(float*)((char*)(t1005) + 464) = (float)(*(float*)((char*)(t1001) + 464));
    *(float*)((char*)(t1005) + 468) = (float)(*(float*)((char*)(t1001) + 468));
    *(float*)((char*)(t1005) + 472) = (float)(*(float*)((char*)(t1001) + 472));
    t1018 = (int)(*(int*)((char*)(t1001) + 480));
    t1019 = (int)(t1018 - (int)*(int*)((char*)(t1001) + 476));
    t1018 = (int)(t1019 >> (int)2);
    ((C_00a69430*)(t1017))->FUN_00a69430((unsigned int)(t1018), (unsigned int)(t1009));
    t1009 = (int)(*(int*)((char*)(t1001) + 480));
    t1017 = (int)(*(int*)((char*)(t1001) + 476));
    t1001 = (int)(*(int*)((char*)(t1002)));
    t1019 = (int)(t1009 - t1017);
    t1018 = (int)memcpy((void*)((unsigned int)(t1001)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(t1019)));
    t1009 = (int)(t1019 >> (int)2);
    t1017 = (int)(t1009 * (int)4);
    t1001 = (int)(t1018 + t1017);
    *(int*)((char*)(t1002) + 4) = (int)(t1001);
    t1002 = (int)(t1005);
    return (int)(t1002);
}
