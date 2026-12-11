struct WString {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(wchar_t const*, wchar_t const*);  // 0x00423820
};
// Functions near 0x0054b400 whose own source file is not known yet.
struct C_00423820 { };
#pragma pack(push, 1)
struct Fr0_0054b400 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x0054b400
extern "C" int __cdecl FUN_0054b400(int a4, int a8, int a12)
{
    Fr0_0054b400 fb;
    for (; a4 != a8; *(int*)&a4 = a4 + 16, *(int*)&a12 = a12 + 16) {
        fb.v_l8 = a12;
        if (fb.v_l8 != 0) {
            *(int*)(char*)fb.v_l8 = 0;
            *(int*)((char*)fb.v_l8 + 4) = 0;
            *(int*)((char*)fb.v_l8 + 8) = 0;
            ((::WString*)fb.v_l8)->AllocateSelf((wchar_t const*)((unsigned int)(int)*(int*)(char*)a4), (wchar_t const*)((unsigned int)(int)*(int*)((char*)a4 + 4)));
            fb.v_l12 = fb.v_l8;
        } else {
            fb.v_l12 = 0;
        }
    }
    return a12;
}
