// 0x00a6bc30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6b650/s00a6b650.cpp.
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
struct C_00a6b9a0 { void FUN_00a6b9a0(unsigned int); };

extern "C" int __cdecl FUN_00a6bc30(int a4, int a8, int a12)
{
    int t1026;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)88);
            a12 = (int)(a12 - (int)88);
            *(int*)((char*)(a12)) = (int)(((int)(*(int*)((char*)(a8)))));
            *(int*)((char*)(a12) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
            *(int*)((char*)(a12) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
            *(int*)((char*)(a12) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
            *(int*)((char*)(a12) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
            *(float*)((char*)(a12) + 20) = (float)(*(float*)((char*)(a8) + 20));
            *(unsigned char*)((char*)(a12) + 24) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 24))));
            ((C_0050d4e0*)(((int)(a12 + (int)28))))->FUN_0050d4e0((unsigned int)(((int)(a8 + (int)28))));
            *(int*)((char*)(a12) + 48) = (int)(((int)(*(int*)((char*)(a8) + 48))));
            *(int*)((char*)(a12) + 52) = (int)(((int)(*(int*)((char*)(a8) + 52))));
            *(int*)((char*)(a12) + 56) = (int)(((int)(*(int*)((char*)(a8) + 56))));
            *(float*)((char*)(a12) + 60) = (float)(*(float*)((char*)(a8) + 60));
            *(int*)((char*)(a12) + 64) = (int)(((int)(*(int*)((char*)(a8) + 64))));
            ((C_00a6b9a0*)(((int)(a12 + (int)68))))->FUN_00a6b9a0((unsigned int)(((int)(a8 + (int)68))));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
