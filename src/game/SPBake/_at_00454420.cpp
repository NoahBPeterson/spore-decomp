struct D_00440ff0 {  // defined in SPBake/_at_00440ff0.cpp
    int FUN_00440ff0(int);  // 0x00440ff0
};
// Functions near 0x00454420 whose own source file is not known yet.
namespace mig_00440f60 { struct D_00440f60 { int FUN_00440f60(); }; }  // SPBake/SPEditorBlock.cpp
struct C_00440ff0 { };
struct D_004552e0 { int FUN_004552e0(int, int); };
struct Elem32;
Elem32* lower_bound_Elem32(Elem32* first, Elem32* last, const int* key, unsigned char compare);  // 0x00456410
#pragma pack(push, 1)
struct Fr0_00454420 {
    int dead0[6];
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72[7];
    int v_l44;
    int v_l40[8];
    int v_l8;
};
struct Fr1_00454420 {
    int v_l112;
};
#pragma pack(pop)
__forceinline bool il2c_cc_l(int a, int b) { return a < b; }

namespace SP { struct tSPEditorPaint; }
struct PaintRegionMap { SP::tSPEditorPaint* Insert(const int* a4); };
// @ 0x00454420
SP::tSPEditorPaint* PaintRegionMap::Insert(const int* a4)
{
    Fr0_00454420 fb;
    Fr1_00454420 fa;
    fb.v_l76 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l80 = (int)(int)*(int*)(char*)(int)this;
    fb.v_l8 = (int)(int)lower_bound_Elem32((Elem32*)fb.v_l80, (Elem32*)fb.v_l76, a4, *(unsigned char*)((char*)(int)this + 280));
    fb.v_l84 = (int)(int)*(int*)((char*)(int)this + 4);
    if (fb.v_l8 == fb.v_l84 || (int)(unsigned char)il2c_cc_l((int)(int)*(int*)(char*)a4, (int)*(int*)(char*)fb.v_l8) != 0) {
        fa.v_l112 = ((mig_00440f60::D_00440f60*)(int)&fb.v_l72)->FUN_00440f60();
        fb.v_l44 = (int)(int)*(int*)(char*)a4;
        ((::D_00440ff0*)(int)&fb.v_l40)->FUN_00440ff0((unsigned int)fa.v_l112);
        fb.v_l8 = (int)((D_004552e0*)(int)this)->FUN_004552e0((unsigned int)fb.v_l8, (unsigned int)(int)&fb.v_l44);
    }
    return (SP::tSPEditorPaint*)(fb.v_l8 + 4);
}
// Stand-in call spellings used by other translation units resolve to the same retail function.
namespace SP {
struct TransB;
struct TransMap { TransB* Index(const int* a4); };
}
struct PaintRegionMapOps_004b3c70 { SP::tSPEditorPaint& operator[](const int& key); };
SP::TransB* SP::TransMap::Index(const int* a4) { return (SP::TransB*)((PaintRegionMap*)this)->Insert(a4); }
SP::tSPEditorPaint& PaintRegionMapOps_004b3c70::operator[](const int& key) { return *((PaintRegionMap*)this)->Insert(&key); }
