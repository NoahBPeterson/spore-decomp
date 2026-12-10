// Slice s00c433f0 -- reset a steering/avoidance state block to its defaults.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern float g_1470f1c;       // 0x01470f1c
extern float g_168e7e4;       // 0x0168e7e4
extern float g_168e7e8;       // 0x0168e7e8
extern float g_168e7ec;       // 0x0168e7ec
extern float g_1485720;       // 0x01485720
extern float g_13ec4b4;       // 0x013ec4b4 kAvoidDistanceScale
extern float g_146cf2c;       // 0x0146cf2c

struct cSteerState {
    char  pad0[0xc];
    int   m0c, m10, m14;
    char  pad18[8];
    float m20, m24, m28, m2c;
    int   m30;
    char  pad34[0x58 - 0x34];
    char  m58;
    char  pad59[3];
    float m5c, m60, m64;
    int   m68;
    float m6c, m70, m74, m78;
    int   m7c;
    char  pad80[4];
    int   m84, m88, m8c;
    cSteerState* Reset();
};

// @ 0x00c433f0
cSteerState* cSteerState::Reset()
{
    m0c = 0; m10 = 0; m14 = 0;
    float k6c = g_1470f1c;
    m20 = g_168e7e4;
    m24 = g_168e7e8;
    m28 = g_168e7ec;
    m2c = g_1485720;
    m30 = 0;
    m58 = 0;
    m5c = 0.0f; m60 = 0.0f; m64 = 0.0f;
    m6c = k6c;
    m70 = g_13ec4b4;
    float k74 = g_146cf2c;
    m68 = 0;
    m74 = k74;
    m78 = 0.0f;
    m7c = 0;
    m84 = 0; m88 = 0; m8c = 0;
    return this;
}
