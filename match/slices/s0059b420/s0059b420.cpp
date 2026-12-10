// 0x0059b420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0059acb0/s0059acb0.cpp, src/game/SPEditors/SPEditorAnimatedCreatureManager.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
struct C_0059b390 { void FUN_0059b390(); };

extern "C" void __fastcall FUN_0059b420(char* self, int edx_unused, int a4)
{
    il2c_fs3 v_g12;
    int t1002;
    int t1003;
    unsigned char t1005;
    float t1012;
    int t1013;
    float t1014;
    int t1016;
    float t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1003 != (int)0) {
        t1005 = (unsigned char)((unsigned char)(a4));
        if (t1005 != (unsigned char)0) {
            *(int*)((char*)(t1003) + 340) = (int)((int)2);
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 85) == (unsigned char)0) {
                ((C_0059b390*)((int)(self)))->FUN_0059b390();
                *(unsigned char*)((char*)(t1002) + 85) = (unsigned char)(t1005);
                return;
            }
        } else {
            t1012 = (float)((float)0);
            *(int*)((char*)(t1003) + 340) = (int)((int)1);
            t1013 = (int)(*(int*)((char*)(t1002) + 8));
            v_g12.f0 = (float)(t1012);
            t1014 = (float)((float)(-10.0f));
            t1016 = (int)(t1013 + (int)356);
            v_g12.f1 = (float)(t1014);
            t1017 = (float)((float)(1.0f));
            v_g12.f2 = (float)(t1017);
            *(il2c_fs3*)((char*)(t1016)) = v_g12;
        }
        *(unsigned char*)((char*)(t1002) + 85) = (unsigned char)(t1005);
    }
    return;
}

