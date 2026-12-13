// 0x011ec230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ebf70/s011ebf70.cpp.
extern "C" unsigned char g_013cc18c[];
extern "C" unsigned char g_013cc2dc[];

extern "C" int __fastcall FUN_011ec230(char* self, int edx_unused)
{
    unsigned char t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1011;
    int t1015;
    t1002 = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 36));
    t1003 = (int)(((int)(*(int*)((char*)((int)(self)) + 32))) - (int)1);
    *(int*)((char*)((int)(self)) + 32) = (int)(t1003);
    t1005 = (int)((int)(*(int*)((char*)((int)(self)) + 32)));
    if (t1002 != (unsigned char)0) {
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)((int)(self)));
    } else {
        t1011 = (int)(*(int*)((char*)((int)(self))));
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc18c))((unsigned int)(t1011));
    }
    t1015 = (int)(t1005);
    return (int)(t1015);
}
