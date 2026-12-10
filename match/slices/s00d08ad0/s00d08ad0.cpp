// 0x00d08ad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d084d0/s00d084d0.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
extern "C" unsigned char g_01654c02[];
extern "C" int __cdecl FUN_00b18740(...);
extern "C" int __cdecl FUN_00b18760(...);
extern "C" int __cdecl FUN_00b18790(...);
extern "C" int __cdecl FUN_00b187b0(...);
extern "C" int __cdecl FUN_00b187f0(...);
extern "C" int __cdecl FUN_00b188b0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00b673c0(...);
extern "C" int __cdecl FUN_00b69990(...);

static void FUN_00d08ad0(int t1000)
{
    int t1002;
    int t1007;
    int t1010;
    if (t1000 != (int)0) {
        t1002 = (int)FUN_00b673c0((unsigned int)(t1000));
        if ((unsigned char)(t1002) != (unsigned char)0) {
            t1002 = (int)FUN_00b5b800();
            if (t1002 != (int)g_01654c02) {
                if (t1002 >= (int)23415812 && t1002 <= (int)23415813) {
                    t1002 = (int)FUN_00b188b0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1010 = (int)FUN_00b18740((unsigned int)(t1000));
                    if ((unsigned char)(t1010) != (unsigned char)0) {
                        t1002 = (int)FUN_00b18760((unsigned int)(t1000));
                        if ((unsigned char)(t1002) == (unsigned char)0) {
                            return;
                        }
                    }
                    t1002 = (int)FUN_00b187b0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1002 = (int)FUN_00b18790((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                    t1002 = (int)FUN_00b187f0((unsigned int)(t1000));
                    if ((unsigned char)(t1002) != (unsigned char)0) {
                        return;
                    }
                }
                t1002 = (int)FUN_00b69990((unsigned int)(t1000));
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00d08ad0(int t1000)
{
    FUN_00d08ad0(t1000);
}

