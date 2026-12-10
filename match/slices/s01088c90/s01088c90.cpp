// 0x01088c90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005d36e0/s005d36e0.cpp, match/slices/s01088960/s01088960.cpp, src/game/Havok/_at_01080000.cpp, src/game/SPEditors/SPEditorSpine.cpp.
extern "C" void __cdecl FUN_0107f530(...);

extern "C" void __fastcall FUN_01088c90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1002 = (int)((int)(self) + (int)156);
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)((int)0);
    if (t1003 > (int)0) {
        t1005 = (int)(*(int*)((char*)(t1002)));
        do {
            if ((int)*(int*)((char*)(t1005)) == (int)0) {
                if (t1004 < (int)0) {
                    break;
                }
                *(int*)((char*)(((int)(*(volatile int*)((char*)(t1002))))) + (t1004)*4) = (int)((int)(a4));
                return;
            }
            t1004 = (int)(t1004 + (int)1);
            t1005 = (int)(t1005 + (int)4);
        } while (t1004 < t1003);
    }
    if (((int)(*(volatile int*)((char*)(t1002) + 4))) == ((int)(((int)(*(int*)((char*)(t1002) + 8))) & (int)1073741823))) {
        FUN_0107f530((unsigned int)(t1002), (unsigned int)((int)4));
    }
    *(int*)((char*)(((int)(*(int*)((char*)(t1002))))) + (((int)(*(int*)((char*)(t1002) + 4))))*4) = (int)((int)(a4));
    *(int*)((char*)(t1002) + 4) = (int)(((int)(((int)(*(int*)((char*)(t1002) + 4))) + (int)1)));
    return;
}
