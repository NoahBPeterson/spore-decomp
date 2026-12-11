struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
// Functions near 0x00ae2e20 whose own source file is not known yet.
struct C_00d00a70 { };

extern "C" bool __fastcall FUN_00ae2e20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    bool t1008;
    t1003 = ((::RelBook*)(int)((C_00d00a70*)((int)(self))))->GetRelLevel((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)1));
    return ((((int)(t1003) <= (int)((int)1))));
}
