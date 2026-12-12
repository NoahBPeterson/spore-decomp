// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
// Constructor of a large object: base ctor, a sub-object at +0xd4, zeroed state, a few random-seeded floats.
extern "C" char  g_146cf40[];                // vtable
extern "C" char  g_146cf34[];                // sub-object vtable
extern "C" float g_168e7e4;
extern "C" float g_168e7e8;
extern "C" float g_168e7ec;
extern "C" float g_157424c;
extern "C" float g_1485720;                  // 1.0f
extern "C" float g_1470f1c;                  // 2.0f
extern "C" float g_13ec4b4;
extern "C" float g_146cf2c;
extern "C" float g_146cf24;
extern "C" float g_140e87c;
extern "C" float g_13ec480;
extern "C" float g_1486374;
extern "C" float g_13eb8c8;
extern "C" float g_1485ac0;

struct RandomLCG { double RandomDoubleUniform(); };   // 0x009360d0
extern "C" RandomLCG g_167ec50;

struct C_00c89630 { void FUN_00c89630(); };
struct C_00ac14d0 { void FUN_00ac14d0(); };

struct BigObj {
    void*  mVtbl;                 // +0x00
    char   pad04[0x6c];
    char   m70;
    char   m71;
    char   pad72[0x34];
    char   mA6;
    char   padA7[0xd4 - 0xa7];
    void*  mSubVtbl;              // +0xd4
    char   padD8[4];
    int    mDC, mE0, mE4;
    char   padE8[8];
    char*  mF0; char* mF4; char* mF8; char padFC[4]; char* m100;
    char   pad104[4];
    char   buf108[0x80];
    float  m188, m18c, m190, m194, m198;
    char   m19c; char pad19d[3];
    float  m1a0; int m1a4;
    float  m1a8, m1ac, m1b0, m1b4, m1b8, m1bc, m1c0, m1c4, m1c8, m1cc, m1d0, m1d4, m1d8, m1dc;
    float  m1e0, m1e4, m1e8, m1ec;
    int    m1f0, m1f4, m1f8, m1fc;
    char   pad200[8];
    float  m208, m20c, m210, m214;
    int    m218;
    char   pad21c[0x240 - 0x21c];
    char   m240; char pad241[3];
    float  m244, m248, m24c;
    int    m250;
    float  m254, m258, m25c, m260;
    int    m264;
    char   m268; char pad269[3];
    float  m26c;
    int    m270;
    char   m274; char pad275[3];
    char*  m278; char* m27c; char* m280;
    char   pad284[8];
    int    m28c;
    char   buf290[0x200];
    char*  m490; char* m494; char* m498;
    char   pad49c[8];
    int    m4a4;
    char   buf4a8[0x10];
    int    m4b8, m4bc, m4c0;
    char   pad4c4[8];
    int    m4cc;

    BigObj* ctor();
};

// @ 0x00c43860
BigObj* BigObj::ctor()
{
    ((C_00c89630*)this)->FUN_00c89630();
    ((C_00ac14d0*)&mSubVtbl)->FUN_00ac14d0();
    mVtbl = g_146cf40;
    mSubVtbl = g_146cf34;
    mDC = 0; mE0 = 0; mE4 = 0;
    m100 = buf108;
    mF4 = buf108;
    mF0 = buf108;
    mF8 = buf108 + 0x80;
    m188 = 0.0f;
    m18c = 0.0f;
    m190 = g_168e7e4; m194 = g_168e7e8; m198 = g_168e7ec;
    m19c = 0;
    m1a0 = 0.0f;
    m1a4 = 0;
    m1a8 = g_168e7e4; m1ac = g_168e7e8; m1b0 = g_168e7ec;
    m1b4 = g_168e7e4; m1b8 = g_168e7e8; m1bc = g_168e7ec;
    m1c0 = 0.0f; m1c4 = 0.0f;
    m1c8 = g_168e7e4; m1cc = g_168e7e8; m1d0 = g_168e7ec;
    m1d4 = g_168e7e4; m1d8 = g_168e7e8; m1dc = g_168e7ec;
    m1e0 = 0.0f;
    m1e4 = g_1485720;
    m1e8 = g_157424c;
    m1ec = 0.0f;
    m1f0 = 1;
    m1f4 = 0; m1f8 = 0; m1fc = 0;
    m208 = g_168e7e4; m20c = g_168e7e8; m210 = g_168e7ec;
    m214 = g_1485720;
    m218 = 0;
    m240 = 0;
    m244 = 0.0f; m248 = 0.0f; m24c = 0.0f;
    m254 = g_1470f1c;
    m258 = g_13ec4b4;
    m260 = 0.0f;
    m250 = 0;
    m25c = g_146cf2c;
    m264 = 0;
    m268 = 1;
    m26c = g_146cf24;
    m270 = 0;
    m274 = 0;
    m278 = buf290;
    m27c = buf290;
    m28c = 0;
    m280 = buf290 + 0x200;
    m490 = buf4a8;
    m494 = buf4a8;
    m4a4 = 0;
    m498 = buf4a8 + 0x10;
    m4b8 = 0; m4bc = 0; m4c0 = 0;
    m4cc = 0;
    float a = (float)g_167ec50.RandomDoubleUniform();
    float b = (float)g_167ec50.RandomDoubleUniform();
    m188 = ((float)g_167ec50.RandomDoubleUniform() + b + a) * g_140e87c * g_13ec480 + g_1486374;
    float d = (float)g_167ec50.RandomDoubleUniform();
    float e = (float)g_167ec50.RandomDoubleUniform();
    mA6 = 0;
    m71 = 0;
    m18c = ((float)g_167ec50.RandomDoubleUniform() + e + d) * g_140e87c * g_13eb8c8 + g_1485ac0;
    return this;
}
