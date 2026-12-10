// 0x00c620c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c61390/s00c61390.cpp, src/game/SPGonzago/_at_00c60000.cpp.
extern "C" bool __fastcall FUN_00c620c0(char* self, int edx_unused, int a4)
{
    int t1001;
    bool t1004;
    bool t1006;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 500));
    if (t1001 != (int)137033025) {
        if (t1001 != (int)2127292149) {
            return (bool)((false));
        }
        return (((int)((int)(a4)) == (int)((int)2127292149)));
    }
    return (((int)((int)(a4)) == (int)((int)137033025)));
}
