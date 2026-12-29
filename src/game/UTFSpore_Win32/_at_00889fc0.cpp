// 0x00889fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
// @ 0x00889fc0
extern "C" int __fastcall FUN_00889fc0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    *(unsigned short*)((char*)((int)(self)) + 348) += (unsigned short)1;
    t1001 = (int)(*(unsigned short*)((char*)((int)(self)) + 348));
    t1002 = (int)((short)(t1001));
    return (int)(t1002);
}
