// Functions near 0x00455ae0 whose own source file is not known yet.
#pragma pack(push, 1)
struct Fr0_00455ae0 {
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
struct S5 { int m0; int m1; int m2; int m3; int m4; };

struct D_00455ae0 { int FUN_00455ae0(int a4, int a8); };

// Retail 0x00455ae0 is the vector erase below; this spelling is what callers use.
struct RectVector { void* mpBegin; void* mpEnd; void* mpCapacity; unsigned int mAlloc; void erase(void* first, void* last); };
void RectVector::erase(void* first, void* last)
{
    ((D_00455ae0*)this)->FUN_00455ae0((int)first, (int)last);
}
