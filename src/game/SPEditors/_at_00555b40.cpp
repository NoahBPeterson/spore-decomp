struct string {  // defined in SPGonzago/InteractionAgent.cpp
    void RangeInitialize(char const*, char const*);  // 0x0047d390
};
// Functions near 0x00555b40 whose own source file is not known yet.
struct C_0047d390 { };
#pragma pack(push, 1)
struct Fr0_00555b40 {
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// @ 0x00555b40
extern "C" void __cdecl FUN_00555b40(int a4, int a8, int a12)
{
    Fr0_00555b40 fb;
    fb.v_l8 = a4;
    for (; (unsigned int)a8 > (unsigned int)0; *(int*)&a8 = a8 - 1, fb.v_l8 = fb.v_l8 + 16) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            *(int*)(char*)fb.v_l12 = 0;
            *(int*)((char*)fb.v_l12 + 4) = 0;
            *(int*)((char*)fb.v_l12 + 8) = 0;
            ((::string*)fb.v_l12)->RangeInitialize((char const*)((unsigned int)(int)*(int*)(char*)a12), (char const*)((unsigned int)(int)*(int*)((char*)a12 + 4)));
            fb.v_l20 = fb.v_l12;
        } else {
            fb.v_l20 = 0;
        }
    }
    return;
}
