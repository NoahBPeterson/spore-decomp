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
