// 0x00a10ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioEmitterSndPlayer.cpp.
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00a10ef0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1028;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1016;
    unsigned char t1017;
    int t1018;
    int t1019;
    unsigned char t1020;
    int t1022;
    int t1023;
    int t1026;
    int t1037;
    t1003 = (int)((int)(self));
    t1028 = (int)((int)0);
    if ((unsigned int)(a4) > (unsigned int)0) {
        do {
            t1008 = (int)(*(int*)((char*)(t1003) + 4));
            t1009 = (int)(*(int*)((char*)(t1003) + 4));
            t1009 = (int)(t1009 & (int)7);
            t1011 = (int)(*(int*)((char*)(t1003) + 4));
            t1011 = (int)((unsigned int)(t1011) >> (int)3);
            t1013 = (int)((int)8);
            t1013 = (int)(t1013 - t1009);
            if ((unsigned int)(t1013) > (unsigned int)(a4)) t1013 = (int)(a4);
            t1016 = (int)((int)8);
            t1017 = (unsigned char)((unsigned char)(t1016) - (unsigned char)(hs_bind(t1009)));
            t1018 = (int)(*(int*)((char*)(t1003)));
            t1019 = (int)(*(unsigned char*)((char*)(t1018) + t1011));
            t1020 = (unsigned char)(t1017 - (unsigned char)(t1013));
            t1019 = (int)((unsigned int)(t1019) >> t1020);
            t1022 = (int)(t1013);
            t1023 = (int)((int)1);
            t1023 = (int)(t1023 << (t1022));
            t1008 = (int)(t1008 + t1013);
            t1026 = (int)(t1023 - (int)1);
            t1026 = (int)(t1019 & t1026);
            t1022 = (int)(t1028 << (t1022));
            t1028 = (int)(t1026 | t1022);
            a4 = (int)(a4 - t1013);
            *(int*)((char*)(t1003) + 4) = (int)(t1008);
            *(int*)((char*)(t1003) + 4) = (int)(t1008);
        } while (a4 != (int)0);
    }
    t1037 = (int)(t1028);
    return (int)(t1037);
}
