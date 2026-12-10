// 0x01148e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01148050/s01148050.cpp.
extern "C" void __fastcall FUN_01148e30(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    t1001 = (int)((int)0);
    t1002 = (int)((int)0);
    if ((int)*(int*)((char*)((int)(self)) + 24) > t1001) {
        t1004 = (int)((int)0);
        do {
            t1006 = (int)(*(int*)((char*)((int)(self)) + 20));
            *(int*)((char*)(t1004) + t1006 + 476) = (int)((int)1105);
            t1007 = (int)(*(int*)((char*)((int)(self)) + 20));
            *(int*)((char*)(t1004) + t1007 + 468) = (int)(t1001);
            t1008 = (int)(*(int*)((char*)((int)(self)) + 20));
            *(unsigned char*)((char*)(t1004) + t1008 + 480) = (unsigned char)((int)1);
            t1002 = (int)(t1002 + (int)1);
            t1004 = (int)(t1004 + (int)500);
        } while (t1002 < (int)*(int*)((char*)((int)(self)) + 24));
    }
    *(int*)((char*)((int)(self)) + 4) = (int)(t1001);
    return;
}

