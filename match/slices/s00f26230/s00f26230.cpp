// 0x00f26230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
#include <string.h>

extern "C" void __fastcall FUN_00f26230(char* self, int edx_unused)
{
    int t1002;
    int t1021;
    int t1005;
    int t1007;
    int t1008;
    int t1010;
    int v_l32[8];
    int t1011;
    int t1015;
    int t1017;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 11252));
    t1021 = (int)((int)(self));
    if (t1002 != (int)*(int*)((char*)((int)(self)) + 11256)) {
        t1005 = (int)((int)0);
        t1007 = (int)(t1002 + (int)48);
        t1008 = (int)((int)(-1));
        do {
            if ((int)*(int*)((char*)(t1007) - 4) != (int)2) {
                t1010 = (int)((int)&v_l32);
                t1011 = (int)(t1007);
                (*(int*)&v_l32[0]) = (int)(t1005);
                (*(int*)&v_l32[1]) = (int)(t1005);
                (*(int*)&v_l32[2]) = (int)(t1005);
                (*(int*)&v_l32[3]) = (int)(t1005);
                (*(int*)&v_l32[4]) = (int)(t1008);
                (*(int*)&v_l32[5]) = (int)(t1008);
                (*(int*)&v_l32[6]) = (int)(t1008);
                (*(unsigned char*)&v_l32[7]) = (unsigned char)((unsigned char)(t1005));
                memcpy((void*)(t1011), (const void*)(t1010), (unsigned int)((int)32));
            }
            if ((int)*(int*)((char*)(t1007) + 32) != (int)2) {
                t1015 = (int)(t1007 + (int)40);
                t1017 = (int)((int)&v_l32);
                (*(int*)&v_l32[0]) = (int)(t1005);
                (*(int*)&v_l32[1]) = (int)(t1005);
                (*(int*)&v_l32[2]) = (int)(t1005);
                (*(int*)&v_l32[3]) = (int)(t1005);
                (*(int*)&v_l32[4]) = (int)(t1008);
                (*(int*)&v_l32[5]) = (int)(t1008);
                (*(int*)&v_l32[6]) = (int)(t1008);
                (*(unsigned char*)&v_l32[7]) = (unsigned char)((unsigned char)(t1005));
                memcpy((void*)(t1015), (const void*)(t1017), (unsigned int)((int)32));
            }
            t1002 = (int)(t1002 + (int)10216);
            t1007 = (int)(t1007 + (int)10216);
        } while (t1002 != (int)*(int*)((char*)(t1021) + 11256));
    }
    return;
}

