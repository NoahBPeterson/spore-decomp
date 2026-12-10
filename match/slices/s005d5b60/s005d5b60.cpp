// 0x005d5b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPEditorSpine.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_005d5830 { void FUN_005d5830(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_005d5b60(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int v_l20[5];
    int t1012;
    float t1014;
    float t1015;
    int t1018;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 4));
    (*(int*)&v_l20[2]) = (int)(t1003);
    t1007 = (int)(t1002 + (int)16);
    (*(int*)&v_l20[3]) = (int)(t1004);
    t1008 = (int)(*(int*)((char*)(t1007) + 4));
    (*(int*)&v_l20[0]) = (int)(t1002);
    (*(int*)&v_l20[1]) = (int)((int)(a12));
    (*(int*)&v_l20[4]) = (int)((int)(a8));
    if ((unsigned int)(t1008) < (unsigned int)*(int*)((char*)(t1007) + 8)) {
        t1012 = (int)(t1008 + (int)20);
        *(int*)((char*)(t1007) + 4) = (int)(t1012);
        if (t1008 == (int)0) {
            return;
        }
        t1014 = (float)((*(float*)&v_l20[2]));
        *(int*)((char*)(t1008) + 4) = (int)((int)(a12));
        *(int*)((char*)(t1008)) = (int)(t1002);
        *(float*)((char*)(t1008) + 8) = (float)(t1014);
        t1015 = (float)((*(float*)&v_l20[3]));
        *(float*)((char*)(t1008) + 12) = (float)(t1015);
        _ReadWriteBarrier();
        *(int*)((char*)(t1008) + 16) = (int)((int)(a8));
        return;
    }
    t1018 = (int)((int)&v_l20);
    ((C_005d5830*)(t1007))->FUN_005d5830((unsigned int)(t1008), (unsigned int)(t1018));
    return;
}
