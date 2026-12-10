// 0x010e1720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010e1340/s010e1340.cpp.
extern "C" void __cdecl FUN_010ceb50(...);
extern "C" void __cdecl FUN_010ceea0(...);
extern "C" void __cdecl FUN_010e15a0(...);
extern "C" void __cdecl FUN_010e15e0(...);
extern "C" void __cdecl FUN_010e1620(...);
extern "C" void __cdecl FUN_010e17e0(...);
extern "C" void __cdecl FUN_010e1c00(...);
extern "C" void __cdecl FUN_010e4d50(...);
extern "C" void __cdecl FUN_010e5130(...);
struct C_010cd3e0 { int FUN_010cd3e0(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_010e1720(int a4)
{
    int t1003;
    int t1004;
    int v_l24[6];
    int t1005;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    t1003 = (int)((int)1);
    t1004 = (int)((int)&v_l24);
    t1005 = (int)((int)(a4));
    (*(int*)&v_l24[0]) = (int)((int)&FUN_010ceea0);
    (*(int*)&v_l24[1]) = (int)((int)&FUN_010e15a0);
    (*(int*)&v_l24[2]) = (int)((int)&FUN_010e15e0);
    (*(int*)&v_l24[3]) = (int)((int)&FUN_010e1620);
    (*(unsigned char*)&v_l24[4]) = (unsigned char)((unsigned char)(t1003));
    (*(unsigned char*)((char*)&v_l24[0] + 17)) = (unsigned char)((unsigned char)(t1003));
    ((C_010cd3e0*)(t1005))->FUN_010cd3e0((unsigned int)(t1004), (unsigned int)((int)24), (unsigned int)(t1003));
    t1009 = (int)((int)&v_l24);
    t1010 = (int)((int)(a4));
    (*(int*)&v_l24[0]) = (int)((int)&FUN_010ceb50);
    (*(int*)&v_l24[1]) = (int)((int)&FUN_010e5130);
    (*(int*)&v_l24[2]) = (int)((int)&FUN_010e4d50);
    (*(int*)&v_l24[3]) = (int)((int)&FUN_010e17e0);
    (*(unsigned char*)&v_l24[4]) = (unsigned char)((int)0);
    (*(unsigned char*)((char*)&v_l24[0] + 17)) = (unsigned char)((unsigned char)(t1003));
    ((C_010cd3e0*)(t1010))->FUN_010cd3e0((unsigned int)(t1009), (unsigned int)(t1003), (unsigned int)((int)24));
    t1014 = (int)((int)&v_l24);
    t1015 = (int)((int)(a4));
    (*(int*)&v_l24[0]) = (int)((int)&FUN_010e1c00);
    (*(int*)&v_l24[1]) = (int)((int)&FUN_010e5130);
    (*(int*)&v_l24[2]) = (int)((int)&FUN_010e4d50);
    (*(int*)&v_l24[3]) = (int)((int)&FUN_010e17e0);
    (*(unsigned char*)&v_l24[4]) = (unsigned char)((int)0);
    (*(unsigned char*)((char*)&v_l24[0] + 17)) = (unsigned char)((unsigned char)(t1003));
    ((C_010cd3e0*)(t1015))->FUN_010cd3e0((unsigned int)(t1014), (unsigned int)((int)24), (unsigned int)((int)24));
    return;
}

