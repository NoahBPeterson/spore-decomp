// 0x009577b0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/009577b0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/_at_00950000.cpp.

extern "C" int __fastcall FUN_009577b0(char* self, int edx_unused, int a4)
{
    int t1000;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    t1000 = (int)((int)(a4));
    t1002 = (float)(*(float*)((char*)((int)(self)) + 12));
    t1003 = (float)(*(float*)((char*)((int)(self)) + 20));
    t1004 = (float)(*(float*)((char*)((int)(self)) + 16));
    t1005 = (float)(t1003 + t1002);
    *(float*)((char*)(t1000)) = (float)(t1002);
    t1006 = (float)(*(float*)((char*)((int)(self)) + 24));
    t1007 = (float)(t1006 + t1004);
    *(float*)((char*)(t1000) + 4) = (float)(t1004);
    *(float*)((char*)(t1000) + 8) = (float)(t1005);
    *(float*)((char*)(t1000) + 12) = (float)(t1007);
    return (int)(t1000);
}

