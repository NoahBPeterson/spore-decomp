// 0x011e6730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
static void FUN_011e6730(int t1000, char* self)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 140)) {
        t1003 = (int)(*(int*)((char*)(t1000) + 12));
        *(int*)((char*)((int)(self)) + 140) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)(t1000) + 8));
        t1005 = (int)(*(int*)((char*)(t1000) + 12));
        *(int*)((char*)(t1004) + 12) = (int)(t1005);
    }
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 148)) {
        t1006 = (int)(*(int*)((char*)(t1000) + 8));
        *(int*)((char*)((int)(self)) + 148) = (int)(t1006);
    } else {
        t1007 = (int)(*(int*)((char*)(t1000) + 12));
        t1008 = (int)(*(int*)((char*)(t1000) + 8));
        *(int*)((char*)(t1007) + 8) = (int)(t1008);
    }
    if (t1000 == (int)*(int*)((char*)((int)(self)) + 144)) {
        t1010 = (int)(*(int*)((char*)(t1000) + 12));
        if (t1010 == (int)0) {
            t1010 = (int)(*(int*)((char*)(t1000) + 8));
        }
        *(int*)((char*)((int)(self)) + 144) = (int)(t1010);
    }
    *(int*)((char*)(t1000) + 4) = (int)((int)0);
    t1011 = (int)(*(int*)((char*)((int)(self)) + 152));
    *(int*)((char*)(t1000) + 12) = (int)(t1011);
    *(int*)((char*)((int)(self)) + 152) = (int)(t1000);
    return;
}

extern "C" void __cdecl il2c_caller_011e6730(int t1000, char* self)
{
    FUN_011e6730(t1000, self);
}

