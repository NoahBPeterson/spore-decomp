// 0x011ec0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ebf70/s011ebf70.cpp.
extern "C" unsigned char g_013cc0c4[];
extern "C" unsigned char g_013cc2d4[];

extern "C" void __fastcall FUN_011ec0f0(char* self, int edx_unused)
{
    unsigned char t1001;
    int t1005;
    t1001 = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 36));
    if (t1001 != (unsigned char)0) {
        ((int (__stdcall*)(unsigned int))(*(int*)g_013cc2d4))((unsigned int)((int)(self)));
        return;
    }
    t1005 = (int)(*(int*)((char*)((int)(self))));
    ((int (__stdcall*)(unsigned int))(*(int*)g_013cc0c4))((unsigned int)(t1005));
    return;
}
