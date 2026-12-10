// 0x0060b730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0060b730/s0060b730.cpp, src/game/SPEditors/_at_00600000.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_013fa930[];
extern "C" unsigned char g_013fb408[];
struct C_00810000 { void FUN_00810000(); };

extern "C" int __fastcall FUN_0060b730(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    t1002 = (int)((int)(self));
    *(volatile int*)((char*)(t1002) + 4) = (int)((int)g_013fa72c);
    t1003 = (int)(t1002 + (int)12);
    *(int*)((char*)(t1002) + 8) = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_013fb408);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013fa930);
    ((C_00810000*)(t1003))->FUN_00810000();
    t1007 = (int)(t1002);
    return (int)(t1007);
}

