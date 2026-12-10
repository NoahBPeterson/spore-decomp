// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" float g_13eb1bc;   // 0x013eb1bc
extern "C" float g_1485720;   // 0x01485720

struct V3Init {
    int mA;
    float mB;
    float mC;
    V3Init* Init();
};

// @ 0x009feff0
V3Init* V3Init::Init()
{
    mC = g_1485720;
    mA = 0;
    mB = g_13eb1bc;
    return this;
}
