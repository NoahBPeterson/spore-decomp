// Functions near 0x004b5570 whose own source file is not known yet.
#include <string.h>
#pragma pack(push, 1)
struct Fr0_004b5570 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S8 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; };

// The retail function at 0x004b5570 is PaintEastl::VectorImpl's erase for
// PaintEntry32 vectors.  Declare the minimal template so the definition gets
// the same decorated name as the callers in SPEditorPaintTheme.cpp.
struct PaintEntry32;  // defined in SPEditorPaintTheme.cpp
namespace PaintEastl {
struct FixedVectorAlloc;  // defined in SPEditorPaintTheme.cpp
template <typename T, typename Allocator> class VectorImpl {
public:
    T* erase(T* first, T* last);  // 0x004b5570
};
}  // namespace PaintEastl

// @ 0x004b5570
PaintEntry32* PaintEastl::VectorImpl<PaintEntry32, PaintEastl::FixedVectorAlloc>::erase(PaintEntry32* a4, PaintEntry32* a8)
{
    Fr0_004b5570 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = (int)a4;
    fb.v_l16 = (int)a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 32, fb.v_l16 = fb.v_l16 + 32) {
        *(S8*)fb.v_l20 = *(S8*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 32) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - ((int)a8 - (int)a4 >> 5 << 5));
    return a4;
}
