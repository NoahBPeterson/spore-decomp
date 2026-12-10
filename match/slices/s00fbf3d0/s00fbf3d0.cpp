// 0x00fbf3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fbe7d0/s00fbe7d0.cpp, src/game/SPTerrain/SPTerrainStateMgr.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00fbf3d0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 668));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004) + 664));
    t1005 = (int)(t1004 + (int)676);
    t1009 = (int)(t1006 >> (int)2);
    t1006 = (int)((int)(a4));
    ((C_004aa350*)(hs_bind(t1006)))->FUN_004aa350((unsigned int)(t1009), (unsigned int)(t1005));
    t1005 = (int)(*(int*)((char*)(t1004) + 668));
    t1009 = (int)(*(int*)((char*)(t1004) + 664));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)(t1005 - t1009);
    t1005 = (int)memcpy((void*)((unsigned int)(t1004)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(t1006)));
    t1009 = (int)(t1006 >> (int)2);
    t1004 = (int)(t1009 * (int)4);
    t1006 = (int)(t1005 + t1004);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1006);
    t1005 = (int)((int)(a4));
    return (int)(t1005);
}
