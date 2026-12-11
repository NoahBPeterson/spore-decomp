// 0x00dfaa90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfa5c0/s00dfa5c0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00dfaa90(int a4, int a8, int a12)
{
    int t1010;
    int t1011;
    int t1018;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)36);
            a12 = (int)(a12 - (int)36);
            *(int*)((char*)(a12)) = (int)(((int)(*(int*)((char*)(a8)))));
            *(int*)((char*)(a12) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
            *(int*)((char*)(a12) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
            *(unsigned char*)((char*)(a12) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 12))));
            t1010 = (int)(a8 + (int)16);
            t1011 = (int)(a12 + (int)16);
            if (t1010 != t1011) {
                ((C_00423650*)(t1011))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(t1010))))), (unsigned int)(((int)(*(int*)((char*)(a8) + 20)))));
            }
            *(int*)((char*)(a12) + 32) = (int)(((int)(*(int*)((char*)(a8) + 32))));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
