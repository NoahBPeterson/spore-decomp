// Functions near 0x00a355e0 whose own source file is not known yet.
#include <string.h>
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct C_00454cb0 { };

// @ 0x00a355e0
extern "C" void __fastcall FUN_00a355e0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1008;
    int t1009;
    int t1010;
    t1001 = (int)((int)(a4));
    t1002 = (int)(t1001);
    t1008 = (int)strlen((const char*)(t1002));
    t1009 = (int)(t1008 + t1001);
    t1010 = (int)((int)(self) + (int)16);
    ((::BasicString*)(t1010))->assign((char const*)((unsigned int)(t1001)), (char const*)((unsigned int)(t1009)));
    return;
}
