// 0x0060b150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0060a720/s0060a720.cpp, src/game/SPEditors/_at_00600000.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_013fb29c[];
extern "C" unsigned char g_013fb2b8[];
struct C_00810000 { void FUN_00810000(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0060b150(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    t1004 = (int)(t1002 + (int)16);
    *(int*)((char*)(t1002) + 8) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)((int)g_013fb2b8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013fb29c);
    *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((unsigned char)(t1003));
    ((C_00810000*)(t1004))->FUN_00810000();
    t1008 = (int)(t1002);
    return (int)(t1008);
}

