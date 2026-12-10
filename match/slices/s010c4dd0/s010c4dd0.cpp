// 0x010c4dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c44d0/s010c44d0.cpp, src/game/Havok/_at_010c0000.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a3ca4[];

extern "C" void __fastcall FUN_010c4dd0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1002)) = (int)((int)g_014a3ca4);
    if ((unsigned short)*(unsigned short*)((char*)(t1003) + 4) != (unsigned short)0) {
        *(unsigned short*)((char*)(t1003) + 6) -= (unsigned short)1;
        if ((unsigned short)*(unsigned short*)((char*)(t1003) + 6) == (unsigned short)0) {
            delete (il2c_vc0*)(t1003); t1005 = (int)(t1003);
        }
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
