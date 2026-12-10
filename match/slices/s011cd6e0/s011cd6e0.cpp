// 0x011cd6e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_011835c0(...);

extern "C" void __cdecl FUN_011cd6e0(int a4)
{
    int t1001;
    unsigned char t2;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    if (t1001 != (int)0) {
        t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001)) & (unsigned char)8);
        if (t2 != (unsigned char)0) {
            FUN_011835c0((unsigned int)((int)(a4)));
            return;
        }
    }
    return;
}

