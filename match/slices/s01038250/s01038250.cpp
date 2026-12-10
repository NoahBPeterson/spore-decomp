// 0x01038250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010377f0/s010377f0.cpp, src/game/SPGonzago/SPSpaceTradeRouteManager.cpp.
extern "C" unsigned char g_01499a3c[];
struct C_010380b0 { int FUN_010380b0(unsigned int); };

extern "C" void __fastcall FUN_01038250(char* self, int edx_unused)
{
    int t1002;
    int t1001;
    *(int*)((char*)((int)(self))) = (int)((int)g_01499a3c);
    t1002 = (int)((int)(self) + (int)4);
    t1001 = (int)(*(int*)((char*)(t1002) + 12));
    ((C_010380b0*)(t1002))->FUN_010380b0((unsigned int)(t1001));
    return;
}
