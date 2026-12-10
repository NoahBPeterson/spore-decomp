// 0x01053fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_010537e0 { bool FUN_010537e0(unsigned int); };

extern "C" bool __fastcall FUN_01053fb0(char* self, int edx_unused, int a4)
{
    bool t1006;
    int t1007;
    int t1010;
    int t1011;
    bool t1025;
    t1006 = ((C_010537e0*)((int)(self)))->FUN_010537e0((unsigned int)((int)(a4)));
    t1007 = (int)FUN_00b3d300();
    t1010 = (int)(t1007);
    t1011 = (int)((C_00f67d90*)(t1010))->FUN_00f67d90();
    if (t1011 != (int)0) {
        ((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)91035763));
    }
    t1025 = t1006;
    return t1025;
}
