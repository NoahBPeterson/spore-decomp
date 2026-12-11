// 0x009d7fa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/_at_009d0000.cpp.
struct C_009d7bb0 { void FUN_009d7bb0(unsigned int); };

extern "C" int __cdecl FUN_009d7fa0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1010;
    int t1017;
    if (a8 != (int)(a4)) {
        t1006 = (int)(a12 + (int)32);
        t1007 = (int)(a8 + (int)32);
        do {
            a8 = (int)(a8 - (int)56);
            t1007 = (int)(t1007 - (int)56);
            t1006 = (int)(t1006 - (int)56);
            a12 = (int)(a12 - (int)56);
            t1010 = (int)(t1006 + (int)(-28));
            *(int*)((char*)(a12)) = (int)(((int)(*(int*)((char*)(a8)))));
            ((C_009d7bb0*)(t1010))->FUN_009d7bb0((unsigned int)(((int)(t1007 + (int)(-28)))));
            *(float*)((char*)(t1006) - 8) = (float)(*(float*)((char*)(t1007) - 8));
            *(float*)((char*)(t1006) - 4) = (float)(*(float*)((char*)(t1007) - 4));
            *(float*)((char*)(t1006)) = (float)(*(float*)((char*)(t1007)));
            *(unsigned char*)((char*)(t1006) + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1007) + 4))));
            *(float*)((char*)(t1006) + 8) = (float)(*(float*)((char*)(t1007) + 8));
            *(float*)((char*)(t1006) + 12) = (float)(*(float*)((char*)(t1007) + 12));
            *(float*)((char*)(t1006) + 16) = (float)(*(float*)((char*)(t1007) + 16));
            *(float*)((char*)(t1006) + 20) = (float)(*(float*)((char*)(t1007) + 20));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
