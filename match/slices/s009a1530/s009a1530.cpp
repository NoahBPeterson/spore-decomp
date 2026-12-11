// 0x009a1530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009a0d60/s009a0d60.cpp.
struct C_0099ece0 { void FUN_0099ece0(); };
struct C_009a0df0 { void FUN_009a0df0(); };

extern "C" int __fastcall FUN_009a1530(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    float t1008;
    int t1009;
    float t1010;
    int t1011;
    int t1015;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)4);
    ((C_0099ece0*)(t1003))->FUN_0099ece0();
    t1008 = (float)((float)0);
    *(float*)((char*)(t1002) + 456) = (float)(t1008);
    *(float*)((char*)(t1002) + 452) = (float)(t1008);
    char* op1 = (char*)(t1002) + 448;
    *(float*)(op1) = (float)(t1008);
    t1009 = (int)((int)0);
    *(float*)((char*)(t1002) + 468) = (float)(t1008);
    *(float*)((char*)(t1002) + 464) = (float)(t1008);
    *(float*)((char*)(t1002) + 460) = (float)(t1008);
    t1010 = (float)((float)(1.0f));
    t1011 = (int)(t1002);
    *(float*)((char*)(t1002) + 472) = (float)(t1010);
    *(int*)((char*)(t1002) + 476) = (int)(t1009);
    *(int*)((char*)(t1002) + 480) = (int)(t1009);
    *(int*)((char*)(t1002) + 484) = (int)(t1009);
    ((C_009a0df0*)(t1011))->FUN_009a0df0();
    t1015 = (int)(t1002);
    return (int)(t1015);
}
