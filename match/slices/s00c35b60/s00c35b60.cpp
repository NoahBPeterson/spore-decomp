// 0x00c35b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c35810/s00c35810.cpp, src/game/SPGonzago/_at_00c30000.cpp.
extern "C" unsigned char g_015812d0[];
extern "C" unsigned char g_015812d4[];
extern "C" unsigned char g_015812d8[];
extern "C" unsigned char g_015812dc[];
extern "C" unsigned char g_015812e0[];

extern "C" int __fastcall FUN_00c35b60(char* self, int edx_unused)
{
    float t1002;
    int t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    int t1008;
    int t1009;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    int t1019;
    if ((int)*(int*)((char*)((int)(self)) + 304) == (int)0) {
        t1002 = (float)((float)(*(float*)g_015812d0));
        t1003 = (int)(((int)(*(int*)((char*)((int)(self)) + 300))) - (int)1);
        switch ((unsigned int)(t1003)) {
          case 0:
            t1002 = (float)((float)(*(float*)g_015812d4));
            break;
          case 1:
            t1002 = (float)((float)(*(float*)g_015812d8));
            break;
          case 2:
            t1002 = (float)((float)(*(float*)g_015812dc));
            break;
          case 3:
            t1002 = (float)((float)(*(float*)g_015812e0));
            break;
        }
        t1004 = (float)(*(float*)((char*)((int)(self)) + 308));
        t1005 = (float)(t1002);
        if (((float)(t1005 * (float)(0.3f))) > t1004) {
            if (((float)(t1002 * (float)(0.02f))) > t1004) {
                t1008 = (int)((int)0);
                return (int)(t1008);
            }
            t1009 = (int)((int)1);
            return (int)(t1009);
        }
        if (((float)(t1002 * (float)(0.6f))) > t1004) {
            t1011 = (int)((int)2);
            return (int)(t1011);
        }
        t1012 = (int)((int)3);
        return (int)(t1012);
    } else {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 292) != (unsigned char)0) {
            t1013 = (int)((int)6);
            return (int)(t1013);
        }
        t1014 = (float)(*(float*)((char*)((int)(self)) + 308));
        t1015 = (float)((float)(5.0f));
        if (t1015 > t1014) {
            t1009 = (int)((int)1);
            return (int)(t1009);
        }
        t1016 = (float)((float)(10.0f));
        if (t1016 > t1014) {
            t1011 = (int)((int)2);
            return (int)(t1011);
        }
        t1017 = (float)((float)(25.0f));
        if (t1017 > t1014) {
            t1012 = (int)((int)3);
            return (int)(t1012);
        }
        t1018 = (float)((float)(50.0f));
        t1019 = (int)((int)4);
        if (!(t1018 > t1014)) {
            t1019 = (int)((int)5);
        }
        return (int)(t1019);
    }
}
