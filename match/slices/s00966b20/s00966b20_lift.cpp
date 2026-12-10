// 0x00966b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00966b20/s00966b20.cpp, src/game/UTFSpore_Win32/Button.cpp.
extern "C" bool __fastcall FUN_00966b20(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    float t1008;
    float t1009;
    float t1011;
    float t1013;
    bool t1017;
    bool t1019;
    if ((int)*(int*)((char*)((int)(self)) + 16) != (int)0) {
        t1001 = (int)((int)(a4));
        t1002 = (int)(t1001);
        t1003 = (int)(t1002 & (int)7);
        t1002 = (int)((int)0);
        switch ((unsigned int)(t1003)) {
          case 0:
            t1003 = (int)((unsigned char)(t1001));
            t1001 = (int)(t1003 & (int)8);
            t1003 = (int)(t1001 | (int)4);
            t1002 = (int)((unsigned int)(t1003) >> (int)2);
            break;
          case 1:
            t1002 = (int)((int)0);
            break;
          case 2:
            t1002 = (int)((int)2);
            break;
          case 3:
            t1002 = (int)((int)3);
        }
        t1008 = (float)((float)(0.25f));
        t1009 = (float)(t1002);
        t1001 = (int)(t1002 + (int)1);
        t1011 = (float)(t1001);
        t1002 = (int)((int)(a8));
        t1013 = (float)(t1009 * t1008);
        *(float*)((char*)(t1002)) = (float)(t1013);
        t1009 = (float)((float)0);
        *(float*)((char*)(t1002) + 4) = (float)(t1009);
        t1013 = (float)((float)(1.0f));
        t1009 = (float)(t1011 * t1008);
        *(float*)((char*)(t1002) + 8) = (float)(t1009);
        *(float*)((char*)(t1002) + 12) = (float)(t1013);
        t1017 = true;
        return (bool)(t1017);
    }
    t1019 = false;
    return (bool)(t1019);
}

