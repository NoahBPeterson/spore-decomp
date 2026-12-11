struct string {  // defined in SPGonzago/InteractionAgent.cpp
    void RangeInitialize(char const*, char const*);  // 0x0047d390
};
// Functions near 0x00555aa0 whose own source file is not known yet.
struct C_0047d390 { };
#pragma pack(push, 1)
struct Fr0_00555aa0 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// @ 0x00555aa0
extern "C" int __cdecl FUN_00555aa0(int a4, int a8, int a12, int a16)
{
    Fr0_00555aa0 fb;
    fb.v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 16, fb.v_l8 = fb.v_l8 + 16) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            fb.v_l20 = a8;
            *(int*)(char*)fb.v_l12 = 0;
            *(int*)((char*)fb.v_l12 + 4) = 0;
            *(int*)((char*)fb.v_l12 + 8) = 0;
            ((::string*)fb.v_l12)->RangeInitialize((char const*)((unsigned int)(int)*(int*)(char*)fb.v_l20), (char const*)((unsigned int)(int)*(int*)((char*)fb.v_l20 + 4)));
            fb.v_l24 = fb.v_l12;
        } else {
            fb.v_l24 = 0;
        }
    }
    *(int*)(char*)a4 = fb.v_l8;
    return a4;
}
