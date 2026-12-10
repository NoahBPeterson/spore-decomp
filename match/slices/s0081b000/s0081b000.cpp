// 0x0081b000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIPopupMenu.cpp.
extern "C" unsigned char g_01419518[];
extern "C" unsigned char g_01419588[];
extern "C" unsigned char g_014196a8[];
struct C_00966f90 { void FUN_00966f90(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0081b000(char* self, int edx_unused)
{
    int t1002;
    float t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    ((C_00966f90*)((int)(self)))->FUN_00966f90();
    t1007 = (float)((float)0);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_014196a8);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 524))->il2c_bc1::il2c_bc1();
    *(int*)((char*)(t1002) + 2184) = (int)(t1008);
    *(int*)((char*)(t1002) + 2188) = (int)(t1008);
    *(int*)((char*)(t1002) + 2192) = (int)(t1008);
    *(int*)((char*)(t1002) + 2196) = (int)(t1008);
    *(int*)((char*)(t1002) + 2200) = (int)(t1008);
    *(int*)((char*)(t1002) + 2204) = (int)(t1008);
    *(int*)((char*)(t1002) + 2208) = (int)(t1008);
    *(int*)((char*)(t1002) + 2212) = (int)(t1008);
    *(int*)((char*)(t1002) + 2216) = (int)(t1008);
    *(int*)((char*)(t1002) + 2220) = (int)(t1008);
    *(int*)((char*)(t1002) + 2224) = (int)(t1008);
    *(int*)((char*)(t1002) + 2228) = (int)(t1008);
    *(unsigned char*)((char*)(t1002) + 2240) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 2241) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 2242) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 2243) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 2244) = (unsigned char)((unsigned char)(t1008));
    *(unsigned char*)((char*)(t1002) + 2245) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1002) + 2248) = (int)(t1008);
    *(float*)((char*)(t1002) + 2232) = (float)(t1007);
    *(float*)((char*)(t1002) + 2236) = (float)(t1007);
    t1009 = (int)(t1002);
    return (int)(t1009);
}

