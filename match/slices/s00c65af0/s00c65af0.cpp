// 0x00c65af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c65940/s00c65940.cpp, src/game/SPGonzago/_at_00c60000.cpp.
struct C_00c64db0 { void FUN_00c64db0(); };

extern "C" void __fastcall FUN_00c65af0(char* self, int edx_unused, float a4)
{
    float t1001;
    int t1002;
    float t1003;
    int t1004;
    float t1005;
    float t1006;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 376));
    t1002 = (t1001 > (float)(a4)) ? (int)((int)&a4) : (int)((int)(self) + (int)376);
    t1003 = (float)(*(float*)((char*)(t1002)));
    t1004 = (t1003 > (float)*(float*)((char*)((int)(self)) + 372)) ? (int)(t1002) : (int)((int)(self) + (int)372);
    t1005 = (float)(*(float*)((char*)(t1004)));
    t1006 = (float)(*(float*)((char*)((int)(self)) + 380));
    if (!(t1006 == t1005)) {
        *(float*)((char*)((int)(self)) + 380) = (float)(t1005);
        ((C_00c64db0*)((int)(self)))->FUN_00c64db0();
    }
    return;
}
