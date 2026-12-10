// 0x006be980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bde30/s006bde30.cpp, src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp.
extern "C" int __cdecl FUN_006be7c0(...);

extern "C" void __cdecl FUN_006be980(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t13;
    int t1;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t5;
    int t1015;
    t13 = (int)((int)(a16));
    t1 = (int)(t13 + t13);
    t1005 = (int)(t1 + (int)2);
    do {
        if (t1005 >= (int)(a12)) {
            if (t1005 != (int)(a12)) {
                break;
            }
        } else {
            do {
                t1008 = (int)(*(int*)((char*)((int)(a4)) + (t1005)*4));
                t1009 = (int)(*(int*)((char*)((int)(a4)) + (t1005)*4 - 4));
                if ((unsigned __int64)*(__int64*)((char*)(t1008) + 16) < (unsigned __int64)*(__int64*)((char*)(t1009) + 16)) {
                    t1005 = (int)(t1005 - (int)1);
                }
                t1012 = (int)(*(int*)((char*)((int)(a4)) + (t1005)*4));
                *(int*)((char*)((int)(a4)) + (t13)*4) = (int)(t1012);
                t13 = (int)(t1005);
                t5 = (int)(t1005 + t1005);
                t1005 = (int)(t5 + (int)2);
            } while (t1005 < (int)(a12));
            if (t1005 != (int)(a12)) {
                break;
            }
        }
        t1015 = (int)(*(int*)((char*)((int)(a4)) + (t1005)*4 - 4));
        *(int*)((char*)((int)(a4)) + (t13)*4) = (int)(t1015);
        t13 = (int)(t1005 + (int)(-1));
    } while (0);
    FUN_006be7c0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t13), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    return;
}

