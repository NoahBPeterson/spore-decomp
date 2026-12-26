// 0x0053e690: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
struct il2c_gm1 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int, unsigned int);

extern "C" unsigned char g_015e2d08[];
extern "C" int __cdecl FUN_00453880(...);
struct C_004f9660 { int FUN_004f9660(unsigned int); };
extern "C" int __cdecl FUN_0053eaa0(...);
struct C_0053eb10 { int FUN_0053eb10(unsigned int, unsigned int); };
struct C_0053eba0 { void FUN_0053eba0(unsigned int, unsigned int); };
struct C_0053ece0 { int FUN_0053ece0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0053e690 {
    int dead0[5];
    int v_l352;
    int v_l348;
    int dead1[10];
    int v_l304;
    int v_l300;
    int dead2[27];
    float v_l188;
    float v_l184;
    float v_l180;
    int v_l176;
    int v_l172;
    int v_l168;
    int v_l164;
    int v_l160[3];
    int v_l148;
    int v_l144;
    int v_l140[3];
    int v_l128;
    float v_l124;
    float v_l120;
    float v_l116;
    int v_l112[3];
    int v_l100[3];
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40[2];
    float v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    float v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_0053e690 {
    int dead0[1];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0053e690 { bool FUN_0053e690(); };
// @ 0x0053e690
bool D_0053e690::FUN_0053e690()
{
    Fr0_0053e690 fb;
    Fr1_0053e690 fa;
    unsigned char t1038;
    int il2c_f1;
    fb.v_l164 = (int)(int)*(int*)((char*)(int)this + 144);
    fb.v_l168 = (int)(int)FUN_00453880((unsigned int)(int)&fb.v_l112, (unsigned int)((C_004f9660*)fb.v_l164)->FUN_004f9660((unsigned int)(int)&fb.v_l100), (unsigned int)((int)this + 20));
    *(float*)&fb.v_l40[0] = *(float*)(char*)fb.v_l168;
    *(float*)&fb.v_l40[1] = *(float*)((char*)fb.v_l168 + 4);
    fb.v_l32 = *(float*)((char*)fb.v_l168 + 8);
    do {
        if (!((float)(0.0f) >= (float)*(float*)((char*)(int)&fb.v_l40 + (il2c_k(0) << 2)))) {
            if (!(*(float*)((char*)(int)&fb.v_l40 + (il2c_k(0) << 2)) >= (float)(255.0f))) {
                if (!((float)(0.0f) >= (float)*(float*)((char*)(int)&fb.v_l40 + (il2c_k(1) << 2)))) {
                    if (!(*(float*)((char*)(int)&fb.v_l40 + (il2c_k(1) << 2)) >= (float)(255.0f))) {
                        if (!((float)(0.0f) >= (float)*(float*)((char*)(int)&fb.v_l40 + (il2c_k(2) << 2)))) {
                            if (!(*(float*)((char*)(int)&fb.v_l40 + (il2c_k(2) << 2)) >= (float)(255.0f))) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        t1038 = (unsigned char)0;
        return (bool)t1038;
    } while (0);
    fb.v_l16 = (float)(-1.0f);
    fb.v_l172 = (int)(int)*(int*)((char*)(int)this + 144);
    fb.v_l48 = (int)(int)((unsigned int)(int)((int)*(int*)((char*)fb.v_l172 + 20) + 3) >> 2);
    fb.v_l72 = 0;
    il2c_f1 = 0;
    for (; (unsigned int)fb.v_l72 < (unsigned int)fb.v_l48; fb.v_l72 = fb.v_l72 + 1) {
        fb.v_l176 = (int)(int)*(int*)((char*)(int)this + 144);
        fb.v_l76 = (int)(int)((fb.v_l72 << 7) + (int)*(int*)((char*)fb.v_l176 + 28));
        fb.v_l80 = 0;
        for (; fb.v_l80 < 4; fb.v_l80 = fb.v_l80 + 1) {
            fb.v_l188 = *(float*)((char*)fb.v_l76 + fb.v_l80 * 4);
            fb.v_l184 = *(float*)((char*)fb.v_l76 + fb.v_l80 * 4 + 16);
            fb.v_l180 = *(float*)((char*)fb.v_l76 + fb.v_l80 * 4 + 32);
            fb.v_l124 = (float)fb.v_l188;
            fb.v_l120 = (float)fb.v_l184;
            fb.v_l116 = (float)fb.v_l180;
            ((C_0053eba0*)(int)this)->FUN_0053eba0((unsigned int)(int)&fb.v_l84, (unsigned int)(int)(int)&fb.v_l124);
            fb.v_l88 = 0;
            for (; (unsigned int)fb.v_l88 < (unsigned int)8; fb.v_l88 = fb.v_l88 + 1) {
                fb.v_l8 = (int)(int)*(int*)(char*)(int)FUN_0053eaa0((unsigned int)(int)&fb.v_l128, (unsigned int)(int)&fb.v_l84, (unsigned int)((fb.v_l88 << 2) + (int)g_015e2d08));
                *(S3*)&fb.v_l28 = *(S3*)(char*)((C_0053eb10*)(int)this)->FUN_0053eb10((unsigned int)(int)&fb.v_l140, (unsigned int)fb.v_l8);
                fb.v_l300 = (int)(int)*(int*)((char*)(int)this + 144);
                fb.v_l304 = (int)(int)*(int*)((char*)(int)this + 144);
                (((il2c_gm0*)(fb.v_l304))->*(*(il2c_gp0*)&(*(int*)((char*)(fb.v_l300) + 8))))((unsigned int)((int)&fb.v_l28), (unsigned int)((int)((int)&fb.v_l16)));
                if ((float)fb.v_l16 >= (float)(0.0f)) {
                    il2c_f1 = 1;
                    break;
                }
            }
            if (il2c_f1 != 0) {
                break;
            }
        }
        if (il2c_f1 != 0) {
            break;
        }
    }
    if ((float)(0.0f) > fb.v_l16) {
        t1038 = (unsigned char)0;
    } else {
        fb.v_l64 = 0;
        do {
            *(unsigned char*)&fb.v_l144 = (unsigned char)1;
            *(unsigned char*)((char*)&fb.v_l144 + 1) = (unsigned char)0;
            *(unsigned char*)((char*)&fb.v_l144 + 2) = (unsigned char)0;
            *(unsigned char*)((char*)&fb.v_l144 + 3) = (unsigned char)0;
            fb.v_l44 = (int)(int)*(int*)(char*)(int)FUN_0053eaa0((unsigned int)(int)&fb.v_l148, (unsigned int)(int)&fb.v_l8, (unsigned int)(int)&fb.v_l144);
            *(S3*)&fb.v_l60 = *(S3*)(char*)((C_0053eb10*)(int)this)->FUN_0053eb10((unsigned int)(int)&fb.v_l160, (unsigned int)fb.v_l44);
            fb.v_l348 = (int)(int)*(int*)((char*)(int)this + 144);
            fb.v_l352 = (int)(int)*(int*)((char*)(int)this + 144);
            (((il2c_gm1*)(fb.v_l352))->*(*(il2c_gp1*)&(*(int*)((char*)(fb.v_l348) + 8))))((unsigned int)((int)&fb.v_l60), (unsigned int)((int)&fb.v_l68));
            if ((float)*(float*)&fb.v_l68 >= (float)(0.0f)) {
                fb.v_l8 = fb.v_l44;
                fb.v_l28 = fb.v_l60;
                fb.v_l24 = fb.v_l56;
                fb.v_l20 = fb.v_l52;
                fb.v_l16 = (float)*(float*)&fb.v_l68;
            }
            fb.v_l64 = fb.v_l64 + 1;
            if ((unsigned int)fb.v_l64 > (unsigned int)128) {
                t1038 = (unsigned char)0;
                return (bool)t1038;
            }
        } while (((float)(*(float*)&fb.v_l68)) >= (float)(0.0f));
        fb.v_l12 = (int)((C_0053ece0*)(int)this)->FUN_0053ece0((unsigned int)fb.v_l8, (unsigned int)0);
        *(unsigned char*)((char*)fb.v_l12 + 4) = (unsigned char)0;
        *(unsigned char*)((char*)fb.v_l12 + 3) = (unsigned char)0;
        *(unsigned char*)((char*)fb.v_l12 + 5) = (unsigned char)0;
        t1038 = (unsigned char)1;
    }
    return (bool)t1038;
}
