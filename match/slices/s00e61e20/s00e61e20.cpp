// Slice s00e61e20 -- Spore Simulator cell game.
//
//   * 0x00e61e20  sCellOrientToward  (blend the current orientation toward the
//                                   desired one at a rate, then set it)
//
// The rest of the cluster is in src/game/SPGonzago/SPCellGame.cpp.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (no /EHsc).
#include <math.h>

typedef unsigned char  u8;

extern "C" void* __cdecl sCellSetOrientation(void* cell, const void* quat); // 0x00e5e850
extern "C" void* __cdecl QuaternionFromMatrix33(float* out, const float* m, float eps); // 0x00472b80
extern "C" float* __cdecl FUN_007dcb00(float* out, const float* a, const float* b); // 0x007dcb00
extern "C" double _cdecl _CIacos(double x);                          // acos intrinsic
extern float KF_015a7c24;     // 0x015a7c24  two-pi
extern float KF_016b3dd0;     // 0x016b3dd0  two-pi

// SP::cSPCell, the member 0x00e61e20 reads.
struct cSPCell {
    u8    m_pad00[0x14];
    float mDesiredOrientation[4];   // +0x14
};

// ------------------------------------------------------------------ free functions
// @ 0x00e61e20
void sCellOrientToward(cSPCell* cell, float rate, float dt)
{
    float* cur = (float*)cell;
    float q[4];
    QuaternionFromMatrix33(q, (const float*)((u8*)cell + 0x5c), 0.0f);

    float qx = q[0], qy = q[1], qz = q[2], qw = q[3];
    float dx = cell->mDesiredOrientation[0];
    float dy = cell->mDesiredOrientation[1];
    float dz = cell->mDesiredOrientation[2];
    float dw = cell->mDesiredOrientation[3];

    // desired^-1 crossed with q, all in the -1 fold the original uses
    float px = dw * qx + (dz * -1.0f * dy * -1.0f) - (dx * -1.0f * qw);
    float py = dw * qy + (dx * -1.0f * qz - dz * -1.0f * qw);
    float pz = dw * qz + (dy * -1.0f * qw - dx * -1.0f * qx);
    float pw = dw * qw - (dz * -1.0f * qx + dz * -1.0f * qx + dy * -1.0f * qy + dx * -1.0f * qz);

    if (pw < 0.0f) {
        px = -px; py = -py; pz = -pz; pw = -pw;
    }

    float len2 = pz * pz + py * py + px * px;
    if (0.0000152587890625f <= len2) {
        float ang = (float)_CIacos((double)pw) * 2.0f;
        if (ang > KF_015a7c24) ang -= KF_016b3dd0;
        (void)ang;
        if (rate * dt > 0.0f) {
            float inv = 1.0f / (float)sqrt((double)len2);
            float half = (rate * dt) * -0.5f;
            float s = (float)sin((double)half);
            float c = (float)cos((double)half);
            float rr[4];
            rr[0] = px * inv * s;
            rr[1] = py * inv * s;
            rr[2] = pz * inv * s;
            rr[3] = c;
            float res[4];
            FUN_007dcb00(res, q, rr);
            sCellSetOrientation(cell, res);
            return;
        }
    }
    sCellSetOrientation(cell, cell->mDesiredOrientation);
    (void)cur;
}
