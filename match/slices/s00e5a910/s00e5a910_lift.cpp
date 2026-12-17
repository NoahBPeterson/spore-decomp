// 0x00e5a910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5a910/s00e5a910.cpp.
extern "C" unsigned char g_016b3c04[];

extern "C" float __cdecl FUN_00e5a910(float a4, float a8, float a12, float a16)
{
    float t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1011;
    int t1012;
    int t1014;
    t1000 = a8;
    t1001 = -1.0f;
    t1002 = a16;
    t1003 = a12;
    do {
        if (t1000 == t1001) {
            if (t1003 == t1001) {
                if (t1002 == t1001) {
                    if (a4 != t1001) {
                        break;
                    }
                    return (float)1;
                }
            }
        }
        if (!(a4 != t1001)) {
            t1011 = (float)0;
            *(float*)&a4 = t1011;
        }
    } while (0);
    t1012 = (int)((int)(*(int*)g_016b3c04));
    t1014 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1012) + 20880)))) + 124));
    switch ((unsigned int)(t1014)) {
      default:
        return (float)1;
      case 2:
        if (t1002 != t1001) {
            return a16;
        }
        break;
      case 1:
        if (t1003 != t1001) {
            return a12;
        }
        break;
      case 0:
        if (t1000 == t1001) {
            return a4;
        }
        return a8;
        return a8;
    }
    return a4;
}
