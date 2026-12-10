// 0x006dd8b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006dd250/s006dd250.cpp, src/game/SPEngine/SPGraphicsBufferDraw.cpp.
#include <string.h>
struct C_011f36a0 { int FUN_011f36a0(); };
struct C_011f4fd0 { int FUN_011f4fd0(unsigned int); };

extern "C" void __fastcall FUN_006dd8b0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1015;
    int t1022;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 400) != (unsigned char)(t1004)) {
        t1005 = (int)(*(int*)((char*)(t1003) + 416));
        if ((int)*(int*)((char*)(t1003) + (t1005)*4 + 352) != t1004) {
            t1008 = (int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + (t1005)*4 + 52)))) + 15));
            if ((int)*(int*)((char*)(t1003) + (t1005)*4 + 304) != t1004) {
                memcpy((void*)((unsigned int)(((int)(*(volatile int*)((char*)(t1003) + (t1005)*4 + 304))))), (const void*)((unsigned int)(((int)(*(int*)((char*)(t1003) + (t1005)*4 + 208))))), (unsigned int)((unsigned int)(t1008)));
                t1015 = (int)(*(int*)((char*)(t1003) + (((int)(*(int*)((char*)(t1003) + 416))))*4 + 304));
                memcpy((void*)((unsigned int)(((int)(t1015 + t1008)))), (const void*)((unsigned int)(((int)(t1015 + ((int)(t1008 << (int)1)))))), (unsigned int)((unsigned int)(t1008)));
                *(int*)((char*)(t1003) + (((int)(*(int*)((char*)(t1003) + 416))))*4 + 304) = (int)(t1004);
            }
            t1022 = (int)(*(int*)((char*)(t1003) + 416));
            *(int*)((char*)(t1003) + (t1022)*4 + 208) = (int)(((int)(*(int*)((char*)(t1003) + (t1022)*4 + 256))));
            t1024 = (int)(*(int*)((char*)(t1003) + 416));
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)(t1003) + (t1024)*4 + 208))))), (const void*)((unsigned int)(((int)(*(int*)((char*)(t1003) + (t1024)*4 + 352))))), (unsigned int)((unsigned int)(t1008)));
            *(int*)((char*)(t1003) + (((int)(*(int*)((char*)(t1003) + 416))))*4 + 352) = (int)(t1004);
        } else {
            *(int*)((char*)(t1003) + (t1005)*4 + 208) = (int)(t1004);
        }
        ((C_011f36a0*)(((int)(*(int*)((char*)(t1003) + (((int)(*(int*)((char*)(t1003) + 416))))*4)))))->FUN_011f36a0();
        *(unsigned char*)((char*)(t1003) + 400) = (unsigned char)((unsigned char)(t1004));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 412) != (unsigned char)(t1004)) {
        ((C_011f4fd0*)(((int)(*(int*)((char*)(t1003) + 48)))))->FUN_011f4fd0((unsigned int)(((int)(t1003 + (int)100))));
        *(unsigned char*)((char*)(t1003) + 412) = (unsigned char)((unsigned char)(t1004));
    }
    return;
}

