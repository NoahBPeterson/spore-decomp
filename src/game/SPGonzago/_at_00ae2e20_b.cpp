// Functions near 0x00ae2e20 whose own source file is not known yet.
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00ae2e20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    bool t1008;
    t1003 = (int)((C_00d00a70*)((int)(self)))->FUN_00d00a70((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)1));
    return ((((int)(t1003) <= (int)((int)1))));
}
