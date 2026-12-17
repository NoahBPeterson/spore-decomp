// 0x007acfe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007acbb0/s007acbb0.cpp, src/game/SPEngine/SPGraphicsTextureUtilities.cpp.
extern "C" void __cdecl FUN_007ace40(...);
extern "C" void __cdecl FUN_007aceb0(...);
extern "C" void __cdecl FUN_007acef0(...);
extern "C" void __cdecl FUN_007acfa0(...);

extern "C" bool __cdecl FUN_007acfe0(int a4, int a8)
{
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    bool t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    bool t1031;
    bool t1041;
    bool t1051;
    bool t1061;
    t1002 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1007 = (int)(t1002 + t1002);
    if (!((t1006 == t1007 || !(t1006 != (int)1 || ((int)(*(int*)((char*)((int)(a8)) + 28))) != t1006)) && (t1009 = (int)(*(int*)((char*)((int)(a8)) + 32)), t1010 = (int)(*(int*)((char*)((int)(a4)) + 32)), t1011 = (int)(t1009 + t1009), (t1010 == t1011 || (t1010 == (int)1 && t1009 == t1010))))) {
        t1015 = false;
        return (bool)(t1015);
    }
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 36));
    if (t1017 != (int)*(int*)((char*)((int)(a8)) + 36)) {
        t1015 = false;
        return (bool)(t1015);
    }
    t1018 = (int)(((int)(*(int*)((char*)((int)(a8)) + 28))));
    if (((int)(*(int*)((char*)((int)(a4)) + 36))) == (int)2) {
        t1019 = (int)(t1006 + t1006);
        t1020 = (int)(t1018 + t1018);
        t1006 = (int)(t1019 + t1019);
        t1018 = (int)(t1020 + t1020);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 32) == (int)1) {
        t1006 = (int)((int)0);
    }
    switch ((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 36))))) {
      default:
        t1015 = false;
        return (bool)(t1015);
      case 2:
        if ((int)*(int*)((char*)((int)(a4)) + 28) > (int)1) {
            FUN_007acef0((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 40)))), (unsigned int)(t1018), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 40)))), (unsigned int)(t1006), (unsigned int)(t1002), (unsigned int)(t1009));
            t1031 = true;
            return (bool)(t1031);
        }
        FUN_007acfa0((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 40)))), (unsigned int)(t1018), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 40)))), (unsigned int)(t1006), (unsigned int)(t1009));
        t1041 = true;
        return (bool)(t1041);
      case 1:
        if ((int)*(int*)((char*)((int)(a4)) + 28) > (int)1) {
            FUN_007ace40((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 40)))), (unsigned int)(t1018), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 40)))), (unsigned int)(t1006), (unsigned int)(t1002), (unsigned int)(t1009));
            t1051 = true;
            return (bool)(t1051);
        }
        FUN_007aceb0((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 40)))), (unsigned int)(t1018), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 40)))), (unsigned int)(t1006), (unsigned int)(t1009));
        t1061 = true;
        return (bool)(t1061);
    }
}
