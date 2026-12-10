// 0x008aebe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008aea40/s008aea40.cpp.
struct C_008aeb00 { int FUN_008aeb00(); };

extern "C" void __cdecl FUN_008aebe0(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1002 = (int)(*(volatile int*)((char*)((int)(a4)) + 32));
    if ((int)*(int*)((char*)(t1002)) == (int)0) {
        t1004 = (int)((int)1);
        do {
            t1005 = (int)(*(int*)((char*)((int)(a4))));
            t1006 = (int)(*(unsigned char*)((char*)(t1005)));
            t1007 = (int)(t1005 + (int)1);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1006);
            *(int*)((char*)((int)(a4))) = (int)(t1007);
            switch ((unsigned int)(t1006)) {
              default:
                t1002 = (int)((C_008aeb00*)(t1007))->FUN_008aeb00();
                break;
              case 89:
                t1004 = (int)(t1004 - (int)1);
                break;
              case 88:
                t1004 = (int)(t1004 + (int)1);
                break;
              case 27:
                if (t1004 == (int)1) {
                    return;
                }
            }
        } while (t1004 != (int)0);
    }
    return;
}
