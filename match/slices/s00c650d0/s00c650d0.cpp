// flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE2 /fp:fast
// @ 0x00c650d0
struct Vec3 { float x, y, z; };
struct Plane { float nx, ny, nz, d; };

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* out);
extern "C" void __stdcall FUN_0093a480(void* p, int flag);

struct Tester {
    char      pad0[8];
    bool      mHit;          // +0x08
    void*     mpOwner;       // +0x0c
    int       mLim[4];       // +0x10
    char      pad1[0x08];
    long long mDeadline;     // +0x28
    Plane*    mpBegin;       // +0x30
    Plane*    mpEnd;         // +0x34
    char      pad2[0x0c];
    float     qx, qy, qz, qw; // +0x44

    Vec3* Test(Vec3* out, const Vec3* in);
};

Vec3* Tester::Test(Vec3* out, const Vec3* in)
{
    int* lim = mLim;
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
    if (mLim[0] | mLim[1]) {
        long long now;
        QueryPerformanceCounter(&now);
        now = mDeadline - now;
        if (now < 0)
            return out;
    }
    bool found = false;
    Vec3 r;
    int n = (int)(mpEnd - mpBegin);
    if (n > 0) {
        float a = qx, b = qy, c = qz, d = qw;
        float ba = b * a, cb = c * b, aa = a * a, bb = b * b, cc = c * c;
        float ca = c * a, da = d * a, db = d * b, dc = d * c;
        float m01 = ba - dc, m02 = db + ca, m00 = 1.0f - (cc + bb) * 2.0f;
        float m10 = cb - da, m12 = da + cb, m22 = 1.0f - (bb + aa) * 2.0f;
        float m11 = 1.0f - (cc + aa) * 2.0f;
        float m20 = dc + ba, m21 = ca - db;
        float inx = in->x, iny = in->y, inz = in->z;
        const Plane* p = mpBegin;
        for (int i = 0; i < n; i++, p++) {
            float x = p->nx, y = p->ny, z = p->nz;
            r.x = (z * m02 + y * m01) * 2.0f + x * m00;
            r.y = (x * m20 + z * m10) * 2.0f + y * m11;
            r.z = (x * m21 + y * m12) * 2.0f + z * m22;
            if (inz * r.z + inx * r.x + iny * r.y > p->d) {
                found = true;
                if (mHit)
                    *out = r;
                break;
            }
        }
    }
    mHit |= !found;
    if (out->x == in->x && out->y == in->y && out->z == in->z) {
        lim[0] = 0;
        lim[1] = 0;
        lim[2] = 0;
        lim[3] = 0;
        return out;
    }
    if (!(lim[0] | lim[1]) && mpOwner)
        FUN_0093a480(mpOwner, 1);
    return out;
}
