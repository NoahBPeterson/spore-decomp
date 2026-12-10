// 0x007f4920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/IMESupport.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01414dac[];
extern "C" unsigned char g_01414db8[];
extern "C" unsigned char g_01414eb0[];
extern "C" unsigned char g_01414fd0[];
struct C_0098c110 { void FUN_0098c110(); };

extern "C" int __fastcall FUN_007f4920(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    t1002 = (int)((int)(self));
    ((C_0098c110*)((int)(self)))->FUN_0098c110();
    int* vp1 = (int*)((char*)(t1002) + 1624);
    *vp1 = (int)((int)g_013eb394);
    t1006 = (int)((int)0);
    *(unsigned char*)((char*)(t1002) + 1632) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1002) + 1636) = (int)(t1006);
    *(int*)((char*)(t1002)) = (int)((int)g_01414fd0);
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_01414eb0);
    int* vp3 = (int*)((char*)(t1002) + 524);
    *vp3 = (int)((int)g_01414db8);
    int* vp4 = (int*)((char*)(t1002) + 1624);
    *vp4 = (int)((int)g_01414dac);
    *(int*)((char*)(t1002) + 1672) = (int)(t1006);
    *(int*)((char*)(t1002) + 1676) = (int)(t1006);
    *(int*)((char*)(t1002) + 1684) = (int)(t1006);
    *(int*)((char*)(t1002) + 1692) = (int)(t1006);
    *(int*)((char*)(t1002) + 1688) = (int)(t1006);
    *(int*)((char*)(t1002) + 1720) = (int)(t1006);
    t1007 = (int)((int)(-1));
    *(int*)((char*)(t1002) + 1704) = (int)(t1007);
    *(int*)((char*)(t1002) + 1708) = (int)(t1007);
    *(int*)((char*)(t1002) + 1712) = (int)(t1007);
    *(int*)((char*)(t1002) + 1716) = (int)(t1007);
    t1008 = (int)(t1002);
    return (int)(t1008);
}
