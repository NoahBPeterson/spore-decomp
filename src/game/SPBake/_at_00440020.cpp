// Functions near 0x00440020 whose own source file is not known yet.
struct C_00440420 { int FUN_00440420(float, unsigned int); };
struct C_004adc40 { int FUN_004adc40(); };
#pragma pack(push, 1)
struct Fr0_00440020 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00440020 { void FUN_00440020(float a4, int a8); };
// @ 0x00440020
void D_00440020::FUN_00440020(float a4, int a8)
{
    Fr0_00440020 fb;
    ((C_00440420*)(int)this)->FUN_00440420((float)a4, (unsigned int)(int)(unsigned char)a8);
    if ((int)*(int*)((char*)(int)this + 40) != 0) {
        if ((int)(unsigned char)(int)((C_004adc40*)(int)*(int*)((char*)(int)this + 40))->FUN_004adc40() != 0) {
            fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 992);
            if (fb.v_l8 != 0) {
                fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 992);
                ((C_00440420*)fb.v_l12)->FUN_00440420((float)a4, (unsigned int)(int)(unsigned char)a8);
            }
        }
    }
    return;
}
