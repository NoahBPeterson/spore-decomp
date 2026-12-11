// 0x006dffc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006deee0/s006deee0.cpp, src/game/SPEngine/SPGraphicsChartPacker.cpp.
extern "C" int __fastcall FUN_006dffc0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(t1004);
    *(int*)(op1 + 4) = (int)(t1004);
    t1005 = (int)(t1003 + (int)48);
    *(int*)(op1 + 32) = (int)(t1005);
    *(int*)(op1 + 20) = (int)(t1005);
    *(int*)(op1 + 16) = (int)(t1005);
    t1006 = (int)(t1005 + (int)512);
    *(int*)((char*)(t1003) + 32) = (int)(t1006);
    *(float*)((char*)(t1003) + 560) = (float)(t1001);
    *(int*)((char*)(t1003) + 564) = (int)(t1004);
    *(int*)((char*)(t1003) + 568) = (int)(t1004);
    *(int*)((char*)(t1003) + 572) = (int)(t1004);
    *(int*)((char*)(t1003) + 584) = (int)(t1004);
    *(int*)((char*)(t1003) + 588) = (int)(t1004);
    *(int*)((char*)(t1003) + 592) = (int)(t1004);
    *(int*)((char*)(t1003) + 604) = (int)(t1004);
    *(int*)((char*)(t1003) + 608) = (int)(t1004);
    *(int*)((char*)(t1003) + 612) = (int)(t1004);
    return (int)(t1003);
}
