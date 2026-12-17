// 0x00e39de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e39ab0/s00e39ab0.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" void __fastcall FUN_00e39de0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1003 = (int)(*(volatile int*)((char*)(t1001) + 16));
    t1005 = (int)(*(volatile int*)((char*)(t1001) + 12));
    t1006 = (int)(*(volatile int*)((char*)(t1001) + 20));
    if (t1003 == (int)*(int*)((char*)((int)(self)))) {
        if (t1005 == (int)*(int*)((char*)((int)(self)) + 4)) {
            if (t1006 == (int)*(int*)((char*)((int)(self)) + 8)) {
                t1009 = (int)(*(int*)((char*)((int)(self)) + 16));
                int* vq764 = (int*)((char*)((int)(a4)) + 12);
                *(int*)((char*)(((int)(*vq764))) + 12) = (int)(t1009);
                t1011 = (int)(*(int*)((char*)((int)(self)) + 12));
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 16) = (int)(t1011);
                t1013 = (int)(*(int*)((char*)((int)(self)) + 20));
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 20) = (int)(t1013);
            }
        }
    }
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1015 = (int)(*(volatile int*)((char*)(t1014) + 28));
    t1016 = (int)(*(volatile int*)((char*)(t1014) + 24));
    t1017 = (int)(*(volatile int*)((char*)(t1014) + 32));
    if (t1015 == (int)*(int*)((char*)((int)(self)))) {
        if (t1016 == (int)*(int*)((char*)((int)(self)) + 4)) {
            if (t1017 == (int)*(int*)((char*)((int)(self)) + 8)) {
                t1019 = (int)(*(int*)((char*)((int)(self)) + 16));
                int* vq1680 = (int*)((char*)((int)(a4)) + 12);
                *(int*)((char*)(((int)(*vq1680))) + 24) = (int)(t1019);
                t1021 = (int)(*(int*)((char*)((int)(self)) + 12));
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 28) = (int)(t1021);
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 32) = (int)(((int)(*(int*)((char*)((int)(self)) + 20))));
            }
        }
    }
    return;
}
