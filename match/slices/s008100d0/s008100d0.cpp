// 0x008100d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080f7c0/s0080f7c0.cpp, src/game/Spui/SPUILayout.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014181c0[];
extern "C" unsigned char g_014181d8[];
struct C_00999080 { void FUN_00999080(); };

extern "C" int __fastcall FUN_008100d0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1012;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)8);
    t1006 = (int)((int)0);
    t1007 = (int)(t1005);
    *(int*)((char*)(t1003)) = (int)((int)g_013ec458);
    *(int*)((char*)(t1003) + 4) = (int)(t1006);
    ((C_00999080*)(t1007))->FUN_00999080();
    *(int*)((char*)(t1003)) = (int)((int)g_014181d8);
    *(int*)((char*)(t1005)) = (int)((int)g_014181c0);
    *(int*)((char*)(t1003) + 136) = (int)(t1006);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1003) + 141) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 144) = (int)(t1006);
    *(int*)((char*)(t1003) + 148) = (int)(t1006);
    *(int*)((char*)(t1003) + 152) = (int)(t1006);
    *(unsigned char*)((char*)(t1003) + 140) = (unsigned char)((int)1);
    t1012 = (int)(t1003);
    return (int)(t1012);
}
