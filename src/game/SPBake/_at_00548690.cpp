// Functions near 0x00548690 whose own source file is not known yet.
#pragma pack(push, 1)
struct Fr0_00548690 {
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
struct S4 { int m0; int m1; int m2; int m3; };

struct D_00548690 { int FUN_00548690(int a4, int a8); };
// @ 0x00548690
int D_00548690::FUN_00548690(int a4, int a8)
{
    Fr0_00548690 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 16, fb.v_l16 = fb.v_l16 + 16) {
        *(S4*)fb.v_l20 = *(S4*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 16) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 4 << 4));
    return a4;
}

// Stand-in spellings used by the callers of 0x00548690.  They name the same
// __thiscall operation as D_00548690::FUN_00548690 above; keep them here so
// every call site resolves to that one retail function.
struct Elem16 { unsigned int v[4]; };
struct Range { void Erase(char* first, char* last); };
struct UploadVec16 { void erase(Elem16* first, Elem16* last); };

void Range::Erase(char* first, char* last)
{
    ((D_00548690*)this)->FUN_00548690((int)first, (int)last);
}

void UploadVec16::erase(Elem16* first, Elem16* last)
{
    ((D_00548690*)this)->FUN_00548690((int)first, (int)last);
}
