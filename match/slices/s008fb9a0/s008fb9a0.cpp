// 0x008fb9a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __fastcall FUN_008fb9a0(char* self, int edx_unused)
{
    float t1001;
    float t1002;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 644));
    t1002 = (float)(t1001 * (float)(1.25f));
    *(float*)((char*)((int)(self)) + 644) = (float)(t1002);
    *(unsigned char*)((char*)((int)(self)) + 8) = (unsigned char)((int)1);
    return;
}
