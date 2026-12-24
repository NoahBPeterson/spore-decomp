// 0x00b4fc80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4ed50/s00b4ed50.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" int __cdecl FUN_004e1c30(...);
extern "C" float __cdecl FUN_004e1c70(unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_006a1110(...);

extern "C" void __cdecl FUN_00b4fc80(int a4, int a8, int a12)
{
    float t5;
    float t9;
    float t13;
    float t17;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    __declspec(align(16)) int il2c_al = 0;
    if ((int)(a12) != (int)0) {
        int v_l16[3];
        *(float*)((char*)((int)(a4)) + 152) = ((float)FUN_004e1c70((unsigned int)((int)(a12)), (unsigned int)((int)1666187965), *(float*)((char*)((int)(a4)) + 152)));
        *(float*)((char*)((int)(a4)) + 148) = ((float)FUN_004e1c70((unsigned int)((int)(a12)), (unsigned int)((int)(-1784978916)), *(float*)((char*)((int)(a4)) + 148)));
        *(float*)((char*)((int)(a4)) + 156) = ((float)FUN_004e1c70((unsigned int)((int)(a12)), (unsigned int)((int)(-26996149)), *(float*)((char*)((int)(a4)) + 156)));
        *(float*)((char*)((int)(a4)) + 160) = ((float)FUN_004e1c70((unsigned int)((int)(a12)), (unsigned int)((int)(-1063571777)), *(float*)((char*)((int)(a4)) + 160)));
        t1019 = (int)(*(signed char*)((char*)((int)(a4)) + 176));
        t1020 = (int)FUN_004e1c30((unsigned int)((int)(a12)), (unsigned int)((int)1470471775), (unsigned int)(t1019));
        *(unsigned char*)((char*)((int)(a4)) + 176) = (unsigned char)((unsigned char)(t1020));
        t1023 = (int)((int)&v_l16);
        t1024 = (int)FUN_006a1110((unsigned int)((int)(a12)), (unsigned int)((int)(-62366107)), (unsigned int)(t1023));
        if ((unsigned char)(t1024) != (unsigned char)0) {
            t1027 = (float)((*(float*)&v_l16));
            *(float*)((char*)((int)(a4)) + 128) = t1027;
            t1028 = (float)((*(float*)&v_l16[1]));
            *(float*)((char*)((int)(a4)) + 132) = t1028;
            t1029 = (float)((*(float*)&v_l16[2]));
            *(float*)((char*)((int)(a4)) + 136) = t1029;
            t1030 = (float)0;
            *(float*)((char*)((int)(a4)) + 140) = t1030;
        }
    }
    return;
}
