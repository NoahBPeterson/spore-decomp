// 0x0075b440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075a550/s0075a550.cpp, src/game/SPEngine/SPGraphicsMultiBlender.cpp.
struct il2c_gm0 { void m(float); };
typedef void (il2c_gm0::*il2c_gp0)(float);


extern "C" int __fastcall FUN_0075b440(char* self, int edx_unused, float a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1011;
    float t1012;
    float t1015;
    int t1021;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 64));
    t1006 = (int)((int)0);
    if (((int)(*(int*)((char*)(t1003) + 64))) > (int)0) {
        do {
            t1008 = (int)(t1006 + ((int)(*(int*)((char*)(t1003) + 40))));
            if ((unsigned char)*(unsigned char*)((char*)(t1006) + ((int)(*(int*)((char*)(t1003) + 40)))) != (unsigned char)0) {
                t1011 = (int)(((int)(*(int*)((char*)(t1003) + 60))) * t1006);
                t1012 = *(float*)((char*)(((int)(*(int*)((char*)(t1003) + 48)))) + ((int)(((int)(*(int*)((char*)(t1003) + 60))) * t1006)) + 32);
                t1015 = *(float*)((char*)(((int)(*(int*)((char*)(((int)(((int)(*(int*)((char*)(t1003) + 48))) + ((int)(((int)(*(int*)((char*)(t1003) + 60))) * t1006))))) + 28)))) + 32);
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 80) == (unsigned char)0) {
                    if (((t1012) + a4) >= t1015) {
                        *(float*)&a4 = (t1015 - t1012);
                        *(unsigned char*)((char*)(t1008)) = (unsigned char)((int)0);
                    }
                }
                t1021 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 60))) * t1006)) + (int)*(int*)((char*)(t1003) + 48));
                (((il2c_gm0*)(t1021))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1021) + 4))))))))(a4);
                *(int*)((char*)(t1003) + 24) = (int)((int)0);
            }
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < t1004);
    }
    return (int)(((int)((int)1)));
}
