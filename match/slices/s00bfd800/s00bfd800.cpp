// 0x00bfd800: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfcc80/s00bfcc80.cpp, src/game/SPGonzago/_at_00bf0000.cpp.

extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00bfd610 { void FUN_00bfd610(); };

// @ 0x00bfd800
extern "C" void __fastcall FUN_00bfd800(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 88));
    int& t1003_r = t1003;
    if (t1003_r == (int)*(int*)((char*)(t1002) + 92) || (unsigned char)*(unsigned char*)((char*)(t1002) + 108) != (unsigned char)0) {
        ((C_00bfd610*)((int)(self)))->FUN_00bfd610();
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 92));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1002) + 88));
    t1015 = (int)(t1008 / (int)12);
    t1016 = (int)((int)g_01601760);
    ((C_00a68fb0*)(t1016))->FUN_00a68fb0((unsigned int)(t1015));
    return;
}
