// 0x0067c9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067c450/s0067c450.cpp, src/game/Spui/SPHints.cpp.
struct C_0067bc30 { void FUN_0067bc30(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0067c9b0(char* self, int edx_unused)
{
    float t1001;
    int t1004;
    int t1005;
    unsigned char t1006;
    unsigned char t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    unsigned char t1021;
    t1001 = (float)((float)0);
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 76));
    t1006 = (unsigned char)((int)0);
    if (t1005 != (int)0) {
        if ((int)*(int*)((char*)(t1005) + 112) == (int)530457064) {
            t1006 = (unsigned char)((int)1);
        }
        t1008 = (unsigned char)((int)(t1006) == (int)((int)0));
        *(int*)((char*)(t1005) + 144) = (int)((int)(t1008));
        t1009 = (int)(*(int*)((char*)(t1004) + 76));
        *(float*)((char*)(t1009) + 148) = (float)(t1001);
        t1010 = (int)(*(int*)((char*)(t1004) + 76));
        t1011 = (int)(t1004);
        ((C_0067bc30*)(t1011))->FUN_0067bc30((unsigned int)((int)0), (unsigned int)(t1010));
        t1001 = (float)((float)0);
    }
    t1015 = (int)(*(int*)((char*)(t1004) + 32));
    *(int*)((char*)(t1004) + 76) = (int)((int)0);
    t1016 = (int)(*(int*)((char*)(t1004) + 36));
    if (t1015 != t1016) {
        do {
            t1017 = (int)(*(int*)((char*)(t1015)));
            t1018 = (int)(*(int*)((char*)(t1017) + 144));
            do {
                if (t1018 != (int)1) {
                    if (t1018 < (int)2 || t1018 > (int)3) {
                        break;
                    }
                    t1021 = (unsigned char)((int)(*(int*)((char*)(t1017) + 112)) != (int)((int)530457064));
                    *(int*)((char*)(t1017) + 144) = (int)((int)(t1021));
                }
                *(float*)((char*)(t1017) + 148) = (float)(t1001);
            } while (0);
            t1015 = (int)(t1015 + (int)4);
        } while (t1015 != t1016);
    }
    return;
}
