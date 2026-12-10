// 0x0044c450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0044bcf0/s0044bcf0.cpp, src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_bw_0041cb40 { FUN_0041cb40 b; __forceinline il2c_bw_0041cb40(const il2c_bw_0041cb40& o) : b(o.b) {} };

struct C_0044c270 { int FUN_0044c270(il2c_bw_0041cb40); };
#pragma pack(push, 1)
struct Fr0_0044c450 {
    int dead0[11];
};
#pragma pack(pop)


struct D_0044c450 { int FUN_0044c450(); };
int D_0044c450::FUN_0044c450()
{
    Fr0_0044c450 fb;
    return (((C_0044c270*)(((int)this)))->FUN_0044c270(*(il2c_bw_0041cb40*)((((int)this)) + 96)));
}
