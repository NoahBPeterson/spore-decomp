// 0x00a81310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a81110/s00a81110.cpp, src/game/Swarm/_at_00a80000.cpp.
#include <string.h>

extern "C" float g_0167776c;
extern "C" float g_01677770;
extern "C" float g_01677774;
extern "C" unsigned char g_01677818[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };

struct S1_00a81310 {
    virtual int v0();
    virtual int v1();
};
struct S2_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(int);
};
struct S3_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7();
};
struct S4_00a81310 {
    void FUN_004c0410(unsigned int);
    int f_0;
};
struct S5_00a81310 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8(int, int, int, int);
};
struct B1_00a81310 {
    void FUN_0041cb40(unsigned int);
    int m[9];
};
extern "C" void __fastcall FUN_00a81310(char* self, int edx_unused, S1_00a81310* arg3, int arg4)
{
    int buf1[14];
    int buf2[5];
    B1_00a81310 n1;
    int n2 = (int)self;
    S2_00a81310* obj1 = (S2_00a81310*)*(int*)((char*)n2 + 0x10);
    if (obj1 != 0) {
        obj1->v9(*(int*)((char*)n2 + 0x70));
        int n3 = *(int*)((char*)n2 + 0x74);
        int n4 = *(int*)((char*)n2 + 0x70);
        memcpy((void*)(unsigned int)n4, (void*)(unsigned int)n3, (unsigned int)(*(int*)((char*)n2 + 0x74) - n3));
        *(int*)((char*)n2 + 0x74) += n4 - n3;
    }
    S1_00a81310* obj2 = (S1_00a81310*)*(int*)((char*)n2 + 0x10);
    if (arg3 != obj2) {
        if (arg3 != 0) {
            arg3->v1();
        }
        *(int*)((char*)n2 + 0x10) = (int)arg3;
        if (obj2 != 0) {
            obj2->v0();
        }
    }
    S3_00a81310* obj3 = (S3_00a81310*)*(int*)((char*)n2 + 0x10);
    if (obj3 != 0) {
        int r1 = obj3->v7();
        S4_00a81310* obj4 = (S4_00a81310*)(n2 + 112);
        obj4->FUN_004c0410(r1);
        int n5 = obj4->f_0;
        float f1 = g_0167776c;
        int n6 = 0;
        if (arg4 != 0) {
            *(unsigned short*)&buf2[0] = n6;
            *(unsigned short*)((char*)&buf2 + 2) = 0;
            *(float*)&buf2[1] = f1;
            *(float*)&buf2[2] = g_01677770;
            *(float*)&buf2[3] = g_01677774;
            *(float*)&buf2[4] = 1.0f;
            S5_00a81310* obj5 = (S5_00a81310*)*(int*)((char*)n2 + 0x10);
            n1.FUN_0041cb40((int)g_01677818);
            *(unsigned short*)&buf1[0] = 0;
            *(unsigned short*)((char*)&buf1 + 2) = 0;
            *(float*)&buf1[1] = g_0167776c;
            *(float*)&buf1[2] = g_01677770;
            *(float*)&buf1[3] = g_01677774;
            *(float*)&buf1[4] = 1.0f;
            ((C_0041cb40*)&buf1[5])->FUN_0041cb40((int)g_01677818);
            obj5->v8(arg4, (int)&buf1, (int)&buf2, n5);
            return;
        }
        *(unsigned short*)&buf1[0] = 0;
        *(unsigned short*)((char*)&buf1 + 2) = n6;
        *(float*)&buf1[1] = f1;
        *(float*)&buf1[2] = g_01677770;
        *(float*)&buf1[3] = g_01677774;
        *(float*)&buf1[4] = 1.0f;
        S5_00a81310* obj6 = (S5_00a81310*)*(int*)((char*)n2 + 0x10);
        ((C_0041cb40*)&buf1[5])->FUN_0041cb40((int)g_01677818);
        *(unsigned short*)&buf2[0] = 0;
        *(unsigned short*)((char*)&buf2 + 2) = 0;
        *(float*)&buf2[1] = g_0167776c;
        *(float*)&buf2[2] = g_01677770;
        *(float*)&buf2[3] = g_01677774;
        *(float*)&buf2[4] = 1.0f;
        n1.FUN_0041cb40((int)g_01677818);
        int n7 = (int)&buf1;
        int n8 = (int)&buf2;
        n2 += 24;
        obj6->v8(n2, n8, n7, n5);
    }
}
