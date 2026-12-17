// 0x00df0190: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b5430 { void FUN_006b5430(unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { int FUN_006b5770(unsigned int, unsigned int, unsigned int); };
struct C_00defd10 { void FUN_00defd10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00df0190(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int v_l80[5];
    int t1008;
    int v_l60[5];
    int t1013;
    int v_l40[5];
    int v_l20[5];
    t1002 = (int)((int)(self));
    t1003 = (int)((int)&v_l80);
    ((C_006b5060*)(t1003))->FUN_006b5060();
    t1003 = (int)(*(int*)((char*)(t1002) + 1576));
    t1008 = (int)(*(int*)((char*)(t1003) + 144));
    switch ((unsigned int)(t1008)) {
      case 2:
        t1003 = (int)((int)0);
        t1008 = (int)((int)&v_l60);
        t1013 = (int)((C_006b5770*)(t1008))->FUN_006b5770((unsigned int)((int)729416465), (unsigned int)((int)95455025), (unsigned int)(t1003));
        t1003 = (int)((int)&v_l80);
        ((C_006b5430*)(t1003))->FUN_006b5430((unsigned int)(t1013));
        t1008 = (int)((int)&v_l60);
        do {
            break;
          case 1:
            t1013 = (int)((int)&v_l40);
            t1003 = (int)((C_006b5770*)(t1013))->FUN_006b5770((unsigned int)((int)729416465), (unsigned int)((int)95455026), (unsigned int)((int)0));
            t1013 = (int)((int)&v_l80);
            ((C_006b5430*)(t1013))->FUN_006b5430((unsigned int)(t1003));
            t1008 = (int)((int)&v_l40);
            break;
          case 0:
            t1003 = (int)((int)&v_l20);
            t1013 = (int)((C_006b5770*)(t1003))->FUN_006b5770((unsigned int)((int)729416465), (unsigned int)((int)95455024), (unsigned int)((int)0));
            t1003 = (int)((int)&v_l80);
            ((C_006b5430*)(t1003))->FUN_006b5430((unsigned int)(t1013));
            t1008 = (int)((int)&v_l20);
        } while (0);
        ((C_006b5240*)(t1008))->FUN_006b5240();
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 1576));
    if (t1008 != (int)0) {
        t1013 = (int)(*(int*)((char*)(t1008) + 168));
        if (t1013 != (int)6) {
            t1003 = (int)(t1013 * (int)2);
            t1008 = (int)(t1013 + t1003);
            t1013 = (int)(t1008 * (int)64);
            t1003 = (int)(t1013 + t1002);
            t1008 = (int)(t1003 + (int)132);
            t1013 = (int)((int)&v_l80);
            t1003 = (int)((C_006b55c0*)(t1013))->FUN_006b55c0();
            t1013 = (int)(*(int*)((char*)(t1008) + 140));
            t1008 = (int)(t1002);
            ((C_00defd10*)(t1008))->FUN_00defd10((unsigned int)((int)7), (unsigned int)(t1013), (unsigned int)(t1003));
        }
    }
    t1002 = (int)((int)&v_l80);
    ((C_006b5240*)(t1002))->FUN_006b5240();
    return;
}
