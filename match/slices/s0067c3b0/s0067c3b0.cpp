// 0x0067c3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067b4c0/s0067b4c0.cpp, src/game/Spui/SPHints.cpp.
struct C_0067c350 { void FUN_0067c350(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0067c3b0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1006;
    int t1009;
    float t1014;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 32));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 36));
    if (t1001 != t1002) {
        for (;;) {
            t1006 = (int)(*(int*)((char*)(t1001)));
            if ((int)*(int*)((char*)(t1006) + 8) != (int)(a4)) {
                t1001 = (int)(t1001 + (int)4);
                if (t1001 != t1002) {
                    continue;
                }
                return;
            }
            break;
        }
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1009 = (int)((int)1);
            if ((int)*(int*)((char*)(t1006) + 144) == t1009) {
                return;
            }
            *(int*)((char*)(t1006) + 144) = (int)(t1009);
        } else {
            if ((int)*(int*)((char*)(t1006) + 144) == (int)0) {
                return;
            }
            if ((int)*(int*)((char*)((int)(self)) + 76) == t1006) {
                ((C_0067c350*)((int)(self)))->FUN_0067c350((unsigned int)((int)0), (unsigned int)((int)1));
            }
            *(int*)((char*)(t1006) + 144) = (int)((int)0);
        }
        t1014 = (float)((float)0);
        *(float*)((char*)(t1006) + 148) = (float)(t1014);
    }
    return;
}
