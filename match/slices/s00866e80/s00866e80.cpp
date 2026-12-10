// 0x00866e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
static void FUN_00866e80(int t1001, char* self)
{
    int t1008;
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1001) + 8)))) + ((int)(*(int*)((char*)(t1001) + 20)))) = (unsigned char)((unsigned char)(((int)((unsigned int)(((int)((int)(self)))) >> (int)8))));
    t1008 = (int)(*(int*)((char*)(t1001) + 8));
    *(int*)((char*)(t1001) + 20) += ((int)((int)1));
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1001) + 20)))) + t1008) = (unsigned char)((unsigned char)(self));
    *(int*)((char*)(t1001) + 20) += ((int)((int)1));
    return;
}

extern "C" void __cdecl il2c_caller_00866e80(int t1001, char* self)
{
    FUN_00866e80(t1001, self);
}

