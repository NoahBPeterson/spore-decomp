// Functions near 0x00440ff0 whose own source file is not known yet.
#include "SP/tSPEditorPaint.h"
#pragma pack(push, 1)
struct Fr0_00440ff0 {
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00440ff0 { int FUN_00440ff0(int a4); };
// @ 0x00440ff0
int D_00440ff0::FUN_00440ff0(int a4)
{
    Fr0_00440ff0 fb;
    *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    fb.v_l20 = a4 + 16;
    fb.v_l16 = (int)this + 16;
    *(float*)(char*)fb.v_l16 = *(float*)(char*)fb.v_l20;
    *(float*)((char*)fb.v_l16 + 4) = *(float*)((char*)fb.v_l20 + 4);
    *(float*)((char*)fb.v_l16 + 8) = *(float*)((char*)fb.v_l20 + 8);
    return (int)this;
}

// Same retail function, spelled the way its callers in SPEditorPaintTheme.cpp use it.
struct PaintPayload28 { uint32_t words[7]; PaintPayload28(const PaintPayload28& x); };
// @ 0x00440ff0
PaintPayload28::PaintPayload28(const PaintPayload28& x)
{
    Fr0_00440ff0 fb;
    int a4 = (int)&x;
    *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    fb.v_l20 = a4 + 16;
    fb.v_l16 = (int)this + 16;
    *(float*)(char*)fb.v_l16 = *(float*)(char*)fb.v_l20;
    *(float*)((char*)fb.v_l16 + 4) = *(float*)((char*)fb.v_l20 + 4);
    *(float*)((char*)fb.v_l16 + 8) = *(float*)((char*)fb.v_l20 + 8);
}

// @ 0x00440ff0
SP::tSPEditorPaint::tSPEditorPaint(const SP::tSPEditorPaint& x)
{
    Fr0_00440ff0 fb;
    int a4 = (int)&x;
    *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    fb.v_l20 = a4 + 16;
    fb.v_l16 = (int)this + 16;
    *(float*)(char*)fb.v_l16 = *(float*)(char*)fb.v_l20;
    *(float*)((char*)fb.v_l16 + 4) = *(float*)((char*)fb.v_l20 + 4);
    *(float*)((char*)fb.v_l16 + 8) = *(float*)((char*)fb.v_l20 + 8);
}
