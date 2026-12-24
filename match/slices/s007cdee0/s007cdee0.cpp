// 0x007cdee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007cd6d0/s007cd6d0.cpp, src/game/SPEngine/SPAppEffects.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fv3 { float x, y, z; __forceinline il2c_fv3(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
extern "C" void __fastcall FUN_007cdee0(char* self, int edx_unused, int a4)
{
    unsigned char t1;
    float t1002;
    float t1003;
    float t1004;
    float t1012;
    float t1013;
    float t1021;
    float t1023;
    float t1025;
    float t1026;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(self))) & (unsigned char)2);
    if (t1 != (unsigned char)0) {
        t1003 = (float)(*(float*)((char*)((int)(a4)) + 8));
        t1002 = (float)(*(float*)((char*)((int)(a4)) + 4));
        t1004 = (float)(*(float*)((char*)((int)(a4))));
        t1012 = (float)(((float)(((float)(((float)(*(float*)((char*)((int)(self)) + 32))) * t1002)) + ((float)(((float)(*(float*)((char*)((int)(self)) + 44))) * t1003)))) + ((float)(((float)(*(float*)((char*)((int)(self)) + 20))) * t1004)));
        t1013 = (float)(*(float*)((char*)((int)(self)) + 36));
        t1021 = (float)(((float)(((float)(((float)(*(float*)((char*)((int)(self)) + 24))) * t1004)) + ((float)(t1013 * t1002)))) + ((float)(((float)(*(float*)((char*)((int)(self)) + 48))) * t1003)));
        t1023 = (float)(((float)(*(float*)((char*)((int)(self)) + 28))) * t1004);
        t1025 = (float)(((float)(*(float*)((char*)((int)(self)) + 40))) * t1002);
        t1026 = (float)(*(float*)((char*)((int)(self)) + 52));
        *(il2c_fv3*)((char*)(a4)) = il2c_fv3((float)(t1012), (float)(t1021), (float)(((float)(((float)(t1023 + t1025)) + ((float)(t1026 * t1003))))));
    }
    t1032 = (float)(*(float*)((char*)((int)(self)) + 16));
    t1033 = (float)(*(float*)((char*)((int)(a4)) + 4));
    t1034 = (float)(*(float*)((char*)((int)(a4))));
    t1035 = (float)(t1033 * t1032);
    _ReadWriteBarrier();
    t1037 = (float)(((float)(t1032)) * (float)*(float*)((char*)((int)(a4)) + 8));
    _ReadWriteBarrier();
    t1038 = (float)(t1034 * t1032);
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1035);
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1037);
    *(float*)((char*)((int)(a4))) = (float)(t1038);
    t1039 = (float)(*(float*)((char*)((int)(self)) + 8));
    t1040 = (float)(t1039 + t1035);
    t1041 = (float)(*(float*)((char*)((int)(self)) + 12));
    t1042 = (float)(t1041 + t1037);
    t1043 = (float)(*(float*)((char*)((int)(self)) + 4));
    t1044 = (float)(t1043 + t1038);
    *(float*)((char*)((int)(a4))) = (float)(t1044);
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1040);
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1042);
    return;
}
