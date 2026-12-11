// 0x00618a60: C++ lifted from retail's machine code by vs2005-cpp lift2il; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_ names by address. Hand-written source: src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" int __cdecl FUN_00617530(...);

// @ 0x00618a60
extern "C" void __cdecl FUN_00618a60(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    t1004 = (int)((int)(a8) - (int)(a4));
    t1005 = (int)(t1004 >> (int)2);
    if (t1005 >= (int)2) {
        t1009 = (int)(t1005 + (int)(-2));
        t1010 = (int)(t1009 >> (int)1);
        t1011 = (int)(t1010 + (int)1);
        do {
            t1011 = (int)(t1011 - (int)1);
            FUN_00617530((unsigned int)((int)(a4)), (unsigned int)(t1011), (unsigned int)(t1005), (unsigned int)(t1011), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + (t1011)*4)))), (unsigned int)((int)(a12)));
        } while (t1011 != (int)0);
    }
    return;
}

