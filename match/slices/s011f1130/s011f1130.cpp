// 0x011f1130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f0840/s011f0840.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_016f656c[];
extern "C" unsigned char g_016f8910[];
extern "C" unsigned char g_016f8914[];
extern "C" unsigned char g_016f8934[];
extern "C" unsigned char g_016f8938[];
extern "C" unsigned char g_016f8958[];
extern "C" unsigned char g_016f895c[];
extern "C" unsigned char g_016f897c[];
extern "C" unsigned char g_016f8980[];
extern "C" unsigned char g_016f89a0[];
extern "C" unsigned char g_016f89a4[];
extern "C" unsigned char g_016f90c4[];

extern "C" void __cdecl FUN_011f1130(void)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    t1001 = (int)((int)0);
    *(int*)g_016f90c4 = (int)(t1001);
    *(int*)g_016f8910 = (int)(t1001);
    *(int*)g_016f8934 = (int)(t1001);
    *(int*)g_016f8958 = (int)(t1001);
    *(int*)g_016f897c = (int)(t1001);
    *(int*)g_016f89a0 = (int)(t1001);
    t1002 = (int)((int)0);
    do {
        t1003 = (int)(*(int*)((char*)(t1002) + (int)g_016f656c));
        if (t1003 != t1001) {
            t1004 = (int)(*(int*)((char*)(t1003)));
            switch ((unsigned int)(t1004)) {
              case 0:
                t1005 = (int)((int)(*(int*)g_016f8910));
                *(int*)((char*)((t1005)*4) + (int)g_016f8914) = (int)(t1003);
                _ReadWriteBarrier();
                *(int*)g_016f8910 = (int)((int)(*(int*)g_016f8910) + (int)1);
                break;
              case 1:
                t1006 = (int)((int)(*(int*)g_016f8934));
                *(int*)((char*)((t1006)*4) + (int)g_016f8938) = (int)(t1003);
                _ReadWriteBarrier();
                *(int*)g_016f8934 = (int)((int)(*(int*)g_016f8934) + (int)1);
                break;
              case 2:
                t1007 = (int)((int)(*(int*)g_016f8958));
                *(int*)((char*)((t1007)*4) + (int)g_016f895c) = (int)(t1003);
                _ReadWriteBarrier();
                *(int*)g_016f8958 = (int)((int)(*(int*)g_016f8958) + (int)1);
                break;
              case 4:
                t1008 = (int)((int)(*(int*)g_016f89a0));
                *(int*)((char*)((t1008)*4) + (int)g_016f89a4) = (int)(t1003);
                _ReadWriteBarrier();
                *(int*)g_016f89a0 = (int)((int)(*(int*)g_016f89a0) + (int)1);
                break;
              case 3:
                t1009 = (int)((int)(*(int*)g_016f897c));
                *(int*)((char*)((t1009)*4) + (int)g_016f8980) = (int)(t1003);
                _ReadWriteBarrier();
                *(int*)g_016f897c = (int)((int)(*(int*)g_016f897c) + (int)1);
            }
            *(int*)g_016f90c4 = (int)((int)(*(int*)g_016f90c4) + (int)1);
        }
        t1002 = (int)(t1002 + (int)4);
    } while ((unsigned int)(t1002) < (unsigned int)32);
    return;
}

