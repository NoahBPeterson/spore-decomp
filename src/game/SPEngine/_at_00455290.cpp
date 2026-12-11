// Functions near 0x00455290 whose own source file is not known yet.
extern "C" int __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_00455290 {
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00455290 { void FUN_00455290(); };
// @ 0x00455290
void D_00455290::FUN_00455290()
{
    Fr0_00455290 fb;
    if ((int)*(int*)(char*)(int)this != 0) {
        fb.v_l16 = (int)(int)((int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5) << 5);
        fb.v_l12 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l12 != (int)*(int*)((char*)(int)this + 16)) {
            fb.v_l8 = fb.v_l12;
            FUN_00f47380((unsigned int)fb.v_l8);
        }
    }
    return;
}
