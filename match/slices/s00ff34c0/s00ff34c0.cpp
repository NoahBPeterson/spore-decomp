// 0x00ff34c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff3190/s00ff3190.cpp, src/game/SPGonzago/_at_00ff0000.cpp.
struct C_004548d0 { void FUN_004548d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6630 { int FUN_00ba6630(unsigned int); };

extern "C" int __fastcall FUN_00ff34c0(char* self, int edx_unused, float a4)
{
    float t1000;
    int t1003;
    int t1005;
    int t1009;
    int t1015;
    int t1019;
    t1003 = (int)((int)(self));
    char* op1 = (char*)(t1003) + 20;
    *(int*)(op1) = (int)((int)(-1));
    *(int*)(op1 + 4) = (int)((int)87932146);
    *(float*)(op1 + 8) = a4;
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1005);
    *(int*)((char*)(t1003) + 4) = (int)(t1005);
    *(int*)((char*)(t1003) + 8) = (int)(t1005);
    char* il2c_mp1 = (char*)(t1003) + 32;
    *(int*)(il2c_mp1) = (int)(t1005);
    *(int*)(il2c_mp1 + 4) = (int)(t1005);
    *(int*)(il2c_mp1 + 8) = (int)(t1005);
    *(int*)(il2c_mp1 + 12) = (int)(t1005);
    *(int*)(il2c_mp1 + 16) = (int)(t1005);
    char* il2c_mp2 = (char*)(t1003) + 60;
    *(int*)(il2c_mp2) = (int)(t1005);
    *(int*)(il2c_mp2 + 4) = (int)(t1005);
    *(int*)(il2c_mp2 + 8) = (int)(t1005);
    ((C_004548d0*)((int)(self)))->FUN_004548d0((unsigned int)((int)16));
    t1009 = (int)((int)0);
    do {
        *(int*)((char*)(t1009) + ((int)(*(int*)((char*)(t1003))))) = (int)((int)(-1));
        t1009 = (int)(t1009 + (int)12);
    } while ((unsigned int)(t1009) < (unsigned int)192);
    t1015 = (int)((C_00ba6630*)((int)FUN_00b3d2a0()))->FUN_00ba6630((unsigned int)(t1005));
    *(int*)((char*)(t1003) + 20) = (int)(t1015);
    t1019 = (int)(t1003);
    return (int)(t1019);
}
