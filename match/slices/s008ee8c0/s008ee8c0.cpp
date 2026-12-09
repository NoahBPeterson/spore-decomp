// 0x008ee8c0: C++ lifted from retail's machine code by vs2005-cpp (search output; `this` read through a reference alias); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/RenderingContext.cpp.

struct C_0089d820 { void FUN_0089d820(unsigned int); };

extern "C" int __fastcall FUN_008ee8c0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    float t1013;
    int t1014;
    t1003 = (int)((int)(a4));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    t1007 = (int)((int)0);
    t1008 = (int)(t1006_r + (int)4);
    *(int*)((char*)(t1006_r)) = (int)(t1004);
    ((C_0089d820*)(t1008))->FUN_0089d820((unsigned int)(t1007));
    *(float*)((char*)(t1006_r) + 1332) = (float)(*(float*)((char*)(t1003) + 1332));
    t1013 = (float)((float)0);
    t1014 = (int)(t1006_r);
    *(float*)((char*)(t1006_r) + 1336) = (float)(*(float*)((char*)(t1003) + 1336));
    *(float*)((char*)(t1006_r) + 1340) = (float)(*(float*)((char*)(t1003) + 1340));
    *(float*)((char*)(t1006_r) + 1344) = (float)(*(float*)((char*)(t1003) + 1344));
    *(float*)((char*)(t1006_r) + 1348) = (float)(*(float*)((char*)(t1003) + 1348));
    *(float*)((char*)(t1006_r) + 1352) = (float)(*(float*)((char*)(t1003) + 1352));
    *(float*)((char*)(t1006_r) + 1356) = (float)(*(float*)((char*)(t1003) + 1356));
    *(float*)((char*)(t1006_r) + 1360) = (float)(*(float*)((char*)(t1003) + 1360));
    *(int*)((char*)(t1006_r) + 1380) = (int)(t1007);
    *(int*)((char*)(t1006_r) + 1384) = (int)(t1007);
    *(int*)((char*)(t1006_r) + 1388) = (int)(t1007);
    *(int*)((char*)(t1006_r) + 1392) = (int)(t1007);
    *(int*)((char*)(t1006_r) + 1396) = (int)(t1007);
    *(float*)((char*)(t1006_r) + 1364) = (float)(t1013);
    *(float*)((char*)(t1006_r) + 1368) = (float)(t1013);
    *(float*)((char*)(t1006_r) + 1372) = (float)(t1013);
    *(int*)((char*)(t1006_r) + 1376) = (int)((int)(-1));
    return (int)(t1014);
}
