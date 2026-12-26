// 0x00537ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00536d40/s00536d40.cpp.
#include "EA/Swarm/cTransform.h"
#include "cSPTransform.h"
struct D_00538000 { int FUN_00538000(int); };
#pragma optimize("y", off)


struct D_00537ef0 { void FUN_00537ef0(int a4, int a8); };
// @ 0x00537ef0
void D_00537ef0::FUN_00537ef0(int a4, int a8)
{
    int v_l60_g[14];
    int v_l116[14];
    int dead_0[15];
    int dead_1[13];
    ((D_00538000*)(int)&v_l116)->FUN_00538000((int)((unsigned int)a8));
    ((EA::Swarm::cTransform*)(int)&v_l116)->PreTransformBy(*(EA::Swarm::cTransform const*)((unsigned int)a4));
    ((D_00538000*)(int)&v_l60_g)->FUN_00538000((int)((unsigned int)(int)&v_l116));
    ((int)&((cSPTransform*)((int)this + 12))->operator=(*(cSPTransform const*)((unsigned int)(int)&v_l60_g)));
    return;
}
