// 0x00e5a910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5a910/s00e5a910.cpp.
// Select a marker spawn count for the current difficulty. -1 means unspecified;
// all four unspecified counts and unknown difficulties return one.
extern "C" unsigned char g_016b3c04[];

extern "C" float __cdecl FUN_00e5a910(float count, float easy, float medium, float hard)
{
    float easyCount;
    float unspecified;
    float hardCount;
    float mediumCount;
    int game;
    int difficulty;
    easyCount = easy;
    unspecified = -1.0f;
    hardCount = hard;
    mediumCount = medium;
    do {
        if (easyCount == unspecified) {
            if (mediumCount == unspecified) {
                if (hardCount == unspecified) {
                    if (count != unspecified) {
                        break;
                    }
                    return (float)1;
                }
            }
        }
        if (!(count != unspecified)) {
            count = 0.0f;
        }
    } while (0);
    game = (int)((int)(*(int*)g_016b3c04));
    difficulty = (int)(*(int*)((char*)(((int)(*(int*)((char*)(game) + 20880)))) + 124));
    switch ((unsigned int)(difficulty)) {
      default:
        return (float)1;
      case 2:
        if (hardCount != unspecified) {
            return hard;
        }
        break;
      case 1:
        if (mediumCount != unspecified) {
            return medium;
        }
        break;
      case 0:
        if (easyCount == unspecified) {
            return count;
        }
        return easy;
    }
    return count;
}
