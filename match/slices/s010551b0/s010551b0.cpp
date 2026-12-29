// 0x010551b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
};

extern "C" unsigned char g_0149af90[];
extern "C" unsigned char g_016e1b14[];
extern "C" unsigned char g_016e1b18[];
extern "C" unsigned char g_016e1b1c[];
struct C_00434040 { void FUN_00434040(); };
extern "C" int __cdecl FUN_00449c20(...);
extern "C" int __cdecl FUN_006985b0(...);

// @ 0x010551b0
extern "C" void __stdcall FUN_010551b0(int a4, int a8)
{
    int v_l68[14];
    int t1000;
    int t1001;
    int t1003;
    float t1006;
    float t1007;
    float t1008;
    float t1011;
    int t1026;
    int t1031;
    int t1032;
    int v_l116[3];
    int v_l128[3];
    int v_l12[3];
    int v_l136;
    int v_l132;
    float t1063;
    int v_l140;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    int v_l104[9];
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000)));
    t1003 = (int)((int)(a4));
    *(int*)((char*)(t1003) + 352) = (int)(t1001);
    t1001 = (int)(*(int*)((char*)(t1000) + 4));
    *(int*)((char*)(t1003) + 356) = (int)(t1001);
    t1001 = (int)(*(int*)((char*)(t1000) + 8));
    *(int*)((char*)(t1003) + 360) = (int)(t1001);
    if ((int)*(int*)((char*)(t1003) + 364) != (int)0) {
        t1006 = *(float*)((char*)(t1003) + 340);
        t1007 = *(float*)g_016e1b14;
        t1008 = *(float*)g_016e1b1c;
        t1000 = (int)(t1003 + (int)340);
        t1011 = *(float*)g_016e1b18;
        if (!(t1006 != t1007)) {
            t1006 = *(float*)((char*)(t1000) + 4);
            if (!(t1006 != t1011)) {
                t1006 = *(float*)((char*)(t1000) + 8);
                if (t1006 == t1008) {
                    return;
                }
            }
        }
        t1006 = *(float*)((char*)(t1003) + 352);
        if (!(t1006 != t1007)) {
            t1007 = *(float*)((char*)(t1003) + 356);
            if (!(t1007 != t1011)) {
                t1011 = *(float*)((char*)(t1003) + 360);
                if (t1011 == t1008) {
                    return;
                }
            }
        }
        t1008 = *(float*)((char*)(t1000));
        if (!(t1008 != (float)*(float*)((char*)(t1003) + 352))) {
            t1006 = *(float*)((char*)(t1000) + 4);
            if (!(t1006 != (float)*(float*)((char*)(t1003) + 356))) {
                t1007 = *(float*)((char*)(t1000) + 8);
                if (t1007 == (float)*(float*)((char*)(t1003) + 360)) {
                    return;
                }
            }
        }
        t1026 = (int)((int)&v_l68);
        ((C_00434040*)(t1026))->FUN_00434040();
        t1026 = (int)(*(int*)((char*)(t1000)));
        t1031 = (int)(*(int*)((char*)(t1000) + 4));
        t1032 = (int)(*(int*)((char*)(t1000) + 8));
        *(unsigned short*)&v_l68[0] = (unsigned short)((unsigned short)((*(int*)&v_l68[0])) | (unsigned short)4);
        *(unsigned short*)((char*)&v_l68 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l68 + 2)) + (unsigned short)1);
        (*(int*)&v_l68[1]) = (int)(t1026);
        t1026 = (int)((int)&v_l116);
        (*(int*)&v_l68[2]) = (int)(t1031);
        (*(int*)&v_l68[3]) = (int)(t1032);
        FUN_00449c20((unsigned int)(t1026), (unsigned int)(t1000));
        t1011 = (float)((float)*(float*)((char*)(t1003) + 352) - (float)*(float*)((char*)(t1000)));
        t1008 = (float)((float)*(float*)((char*)(t1003) + 356) - (float)*(float*)((char*)(t1000) + 4));
        t1006 = (float)((float)*(float*)((char*)(t1003) + 360) - (float)*(float*)((char*)(t1000) + 8));
        t1007 = (float)sqrt((double)(t1011 * t1011 + (t1008 * t1008 + t1006 * t1006)));
        if (t1007 > *(float*)g_0149af90) {
            t1011 = *(float*)((char*)(t1003) + 352);
            t1008 = *(float*)((char*)(t1003) + 356);
            t1006 = *(float*)((char*)(t1003) + 360);
            t1007 = (float)(t1011 - (float)*(float*)((char*)(t1000)));
            t1011 = (float)(t1008 - (float)*(float*)((char*)(t1000) + 4));
            t1008 = (float)(t1006 - (float)*(float*)((char*)(t1000) + 8));
            t1000 = (int)((int)&v_l128);
            t1031 = (int)((int)&v_l12);
            *(float*)&v_l128[0] = t1007;
            (*(float*)&v_l128[1]) = t1011;
            (*(float*)&v_l128[2]) = t1008;
            t1032 = (int)FUN_00449c20((unsigned int)(t1031), (unsigned int)(t1000));
        } else {
            t1026 = (int)((int)&v_l116);
            t1000 = (int)((int)&v_l12);
            t1031 = (int)FUN_006985b0((unsigned int)(t1000), (unsigned int)(t1026));
            t1026 = (int)((int)&v_l128);
            t1032 = (int)FUN_00449c20((unsigned int)(t1026), (unsigned int)(t1031));
        }
        t1000 = (int)(*(int*)((char*)(t1032)));
        t1031 = (int)(*(int*)((char*)(t1032) + 4));
        t1026 = (int)(*(int*)((char*)(t1032) + 8));
        t1006 = (float)((*(float*)&v_l116[2]));
        t1007 = (float)((*(float*)&v_l116[1]));
        t1011 = (float)((*(float*)&v_l116));
        v_l136 = (int)(t1031);
        t1008 = (float)((*(float*)&v_l136));
        v_l132 = (int)(t1026);
        t1063 = (float)((*(float*)&v_l132));
        v_l140 = (int)(t1000);
        t1064 = (float)((*(float*)&v_l140));
        t1065 = t1008;
        t1066 = t1063;
        t1067 = t1066 * t1007;
        t1066 = t1065 * t1006;
        t1065 = t1066 - t1067;
        t1067 = t1006;
        t1066 = t1067 * t1064;
        t1067 = t1063 * t1011;
        t1063 = t1067 - t1066;
        t1066 = t1008 * t1011;
        t1008 = t1007;
        t1067 = t1008 * t1064;
        t1064 = t1067 - t1066;
        t1066 = t1063;
        t1008 = t1064;
        t1067 = t1066 * t1006;
        *(float*)&v_l128[0] = t1065;
        t1032 = (int)((*(int*)&v_l128[0]));
        (*(int*)&v_l104[0]) = (int)(t1032);
        (*(float*)&v_l128[1]) = t1063;
        t1000 = (int)((*(int*)&v_l128[1]));
        t1066 = t1008 * t1007;
        (*(float*)&v_l128[2]) = t1064;
        t1031 = (int)((*(int*)&v_l128[2]));
        (*(int*)&v_l104[1]) = (int)(t1000);
        t1008 = t1066 - t1067;
        (*(int*)&v_l104[2]) = (int)(t1031);
        *(float*)&(v_l140) = t1008;
        t1026 = (int)(v_l140);
        t1067 = t1006 * t1065;
        t1006 = t1064 * t1011;
        t1064 = t1063 * t1011;
        t1011 = t1007 * t1065;
        (*(int*)&v_l104[3]) = (int)(t1026);
        t1032 = (int)((*(int*)&v_l116[0]));
        t1007 = t1067 - t1006;
        t1065 = t1064 - t1011;
        *(float*)&(v_l136) = t1007;
        t1000 = (int)(v_l136);
        *(float*)&(v_l132) = t1065;
        t1031 = (int)(v_l132);
        (*(int*)&v_l104[4]) = (int)(t1000);
        t1026 = (int)((*(int*)&v_l116[1]));
        (*(int*)&v_l104[5]) = (int)(t1031);
        t1000 = (int)((*(int*)&v_l116[2]));
        (*(int*)&v_l104[6]) = (int)(t1032);
        (*(int*)&v_l104[7]) = (int)(t1026);
        (*(int*)&v_l104[8]) = (int)(t1000);
        t1032 = (int)((int)&v_l104);
        t1031 = (int)((int)&v_l68[5]);
        memcpy((void*)(t1031), (const void*)(t1032), (unsigned int)((int)36));
        t1026 = (int)(*(int*)((char*)(t1003) + 364));
        *(unsigned short*)&v_l68[0] = (unsigned short)((unsigned short)((*(int*)&v_l68[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l68 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l68 + 2)) + (unsigned short)1);
        t1003 = (int)((int)&v_l68);
        t1001 = (int)((il2c_vc0*)(t1026))->s6((int)(t1003));
    }
    return;
}
