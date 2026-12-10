// 0x007b10a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b0a70/s007b0a70.cpp, src/game/SPEngine/SPGraphicsTextureUtilities.cpp.
struct C_007b1040 { void FUN_007b1040(unsigned int); };

extern "C" int __fastcall FUN_007b10a0(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    if (((int)(*(int*)((char*)((int)(self)) + 20))) != (int)*(int*)((char*)((int)(self)) + 24)) {
        t1003 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 24)))) - 4));
        *(int*)((char*)((int)(self)) + 24) += (int)(-4);
        return (int)(t1003);
    }
    t1007 = (int)(((int)(((int)(*(int*)((char*)((int)(self)) + 4))) - (int)*(int*)((char*)((int)(self))))) >> (int)5);
    ((C_007b1040*)((int)(self)))->FUN_007b1040((unsigned int)(((int)(t1007 + (int)1))));
    return (int)(((int)(t1007)));
}

