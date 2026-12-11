// Functions near 0x01172e10 whose own source file is not known yet.
#include "types.h"

static const float PI = 3.1415927410125732f;
static const float PI_4 = 0.7853981852531433f;

// @ 0x01173100
extern "C" void Clear8(float* p) throw(...)
{
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 0.0f;
    p[4] = 0.0f;
    p[5] = 0.0f;
    p[6] = 0.0f;
    p[7] = 0.0f;
}

void ResampleFir(float* c, int n, const float* in, float* out);

struct cSynthWindow {
    char pad000[0x20];
    float mWin[5];    // 0x20: five window taps, mWin[4] doubles as the centre term
    float mLow;       // 0x34
    float mHigh;      // 0x38
};

void SetWindow(cSynthWindow* self, int type);

void SetWindow(cSynthWindow* p, int type);

