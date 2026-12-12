// Bilinear sample of the fluid velocity grid (20 x 15 cells of Vector3, at fluid + 0x1c210).
struct Vector3f { float x, y, z; };

struct FluidParticles {
    char pad[0x1c210];
    Vector3f mVelocity[20 * 15];
};

// 0x00e4dd20: maps a world position to grid coordinates. Retail passes the
// output pointer in EAX (a static register convention).
void __fastcall FUN_00e4dd20(const float* in, float* out);
// 0x00e4e170: splits a grid coordinate into cell index, two weights and a neighbour step.
void __cdecl FUN_00e4e170(float coord, int lo, int count, int* pCell, float* pWeight,
                          float* pWeightOther, int* pStep);

// @ 0x00e4e3c0
Vector3f* __cdecl FluidParticlesSampleVelocity(FluidParticles* fluid, Vector3f* out, const float* pos)
{
    float g[2];
    FUN_00e4dd20(pos, g);

    int ix, iy, dx = 0, dy = 0;
    float wxa = 0.0f, wxb = 0.0f, wya = 0.0f, wyb = 0.0f;
    FUN_00e4e170(g[0], 0, 0x14, &ix, &wxa, &wxb, &dx);
    FUN_00e4e170(g[1], 0, 0xf, &iy, &wya, &wyb, &dy);

    const Vector3f* v = fluid->mVelocity;
    const Vector3f& a = v[iy * 20 + ix];
    const Vector3f& b = v[iy * 20 + ix + dx];
    const Vector3f& c = v[(iy + dy) * 20 + ix];
    const Vector3f& d = v[(iy + dy) * 20 + ix + dx];

    float w1 = wya * wxa;
    float w2 = wya * wxb;
    float w3 = wyb * wxa;
    float w4 = wyb * wxb;

    out->x = a.x * w1 + b.x * w2 + c.x * w3 + d.x * w4;
    out->y = a.y * w1 + b.y * w2 + c.y * w3 + d.y * w4;
    out->z = a.z * w1 + b.z * w2 + c.z * w3 + d.z * w4;
    return out;
}
