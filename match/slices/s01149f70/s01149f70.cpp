// Slice s01149f70 -- RenderWare 4 rw::audio::core EALayer3Core (MPEG Layer3 core).
// Build: VC .NET 2003 (cl 13.10) + /GL /LTCG.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE
#include <string.h>
#include <math.h>

#pragma function(memcpy)
#pragma function(memmove)
#pragma intrinsic(sqrtf)

namespace rw { namespace audio { namespace core {

class System {
public:
    void* Alloc(unsigned int size, const char* name, unsigned int align, unsigned int flags);
    void  Free(void* p, unsigned int flags);
};
extern System* g_pSystem;                 // 0x16e61a8

extern float g_floatConst1;               // 0x1485720  (1.0f)
extern float g_float1_5;                  // 0x1485548
extern float g_float0_75;                 // 0x1485544
extern float g_floatSmall;                // 0x13eb1bc  (sign flip)
extern int   InitCoeffs(int n);           // 0x1146d20

// EALayer3Core : CMpegLayer3Base : HELPER_CMpegLayer3Base : HELPER_CMpegBase (size 0x2e0)
class EALayer3Core {
public:
    virtual ~EALayer3Core();              // +0x00 (vftable)
    char mData[0x37c];                    // +0x04 .. +0x37f  (fields accessed by offset)

    EALayer3Core(int n);
    void SetMode();                                             // 01149fd0
    void AnalyzeStatistics(int a2, int a3);                     // 0114a160
    static void OnInterface(EALayer3Core* self, int a2);        // 0114a470
    void ResetSlot(int idx);                                    // 0114a4a0
    void Interpolate(int a2, int a3, float* a4, int a5);        // 0114a4c0
    int AdjustOffset(float* a2);                                // 0114a680
    void AppendSamples(int a2, int a3, int a4, int a5, int a6); // 0114a750
    void UpdateCorrelation(int a2, int a3, float a4, float* a5);// 0114a970
    void AddToOutput(int a2, int a3, int a4, int a5, int a6, int a7, char a8); // 0114aa40
    void ResetSlots();                                          // 0114ad10
    static int  SelectPath(EALayer3Core* self, int a2, int a3, int a4); // 0114ad50

    int   i32(int off) const { return *(const int*)((const char*)this + off); }
    int&  i32(int off) { return *(int*)((char*)this + off); }
    float  f32(int off) const { return *(const float*)((const char*)this + off); }
    float& f32(int off) { return *(float*)((char*)this + off); }
    unsigned char  u8(int off) const { return *(const unsigned char*)((const char*)this + off); }
    unsigned char& u8(int off) { return *(unsigned char*)((char*)this + off); }
};

extern float __stdcall DotProduct(float* a, float* b, int n);  // 0x114a8b0

// @ 0x01149f70
EALayer3Core::EALayer3Core(int n)
{
    *(void**)this = (void*)0x14ce590;
    ((int(*)(void*, int))InitCoeffs)(this, n);
    // CMpegBase::AllocateSynth(n) — inherited member
    extern int CMpegBase_AllocateSynth(void*, int);
    CMpegBase_AllocateSynth(this, n);
}

// @ 0x01149fd0
void EALayer3Core::SetMode()
{
    unsigned char c = u8(0x21);
    if (c == 1) {
        f32(0xa8) = f32(0x130);
        f32(0x78) = f32(0x118);
        f32(0x48) = f32(0xe8);
        return;
    }
    float u = f32(0x130);
    f32(0xa0) = u;
    float v = f32(0x134);
    if (c == 2) {
        f32(0xb0) = v;
        f32(0x70) = f32(0x118);
        f32(0x80) = f32(0x11c);
        f32(0x40) = f32(0xe8);
        f32(0x50) = f32(0xec);
        return;
    }
    if (c == 4) {
        f32(0xb0) = v;
        f32(0xb8) = f32(0x138);
        f32(0xc0) = f32(0x13c);
        f32(0x70) = f32(0x118);
        f32(0x80) = f32(0x11c);
        f32(0x88) = f32(0x120);
        f32(0x90) = f32(0x124);
        f32(0x40) = f32(0xe8);
        f32(0x50) = f32(0xec);
        f32(0x58) = f32(0xf0);
        f32(0x60) = f32(0xf4);
        return;
    }
    f32(0xa8) = v;
    f32(0xb0) = f32(0x138);
    f32(0xb8) = f32(0x13c);
    f32(0xc0) = f32(0x140);
    f32(0xc8) = f32(0x144);
    f32(0x70) = f32(0x118);
    f32(0x78) = f32(0x11c);
    f32(0x80) = f32(0x120);
    f32(0x88) = f32(0x124);
    f32(0x90) = f32(0x128);
    f32(0x98) = f32(0x12c);
    f32(0x40) = f32(0xe8);
    f32(0x48) = f32(0xec);
    f32(0x50) = f32(0xf0);
    f32(0x58) = f32(0xf4);
    f32(0x60) = f32(0xf8);
    f32(0x68) = f32(0xfc);
}

// @ 0x0114a160  (per-channel packed/scalar statistics accumulation)
void EALayer3Core::AnalyzeStatistics(int a2, int a3)
{
    unsigned char nch = u8(0x21);
    if (nch == 0) {
        *(unsigned short*)((char*)this + 0x14a) = 0;
        return;
    }
    float* stat = (float*)((char*)this + 0x100);
    unsigned int ch = 0;
    unsigned int cnt = 0;
    do {
        cnt = *(unsigned short*)((char*)this + 0x14a);
        float* p = (float*)(*(int*)(a2 + 4) +
                            (unsigned)*(unsigned short*)(a2 + 0xe) * ch * 4);
        float* end = p + a3;
        float* last = p;
        while (p < end) {
            unsigned int avail = (unsigned int)(end - p);
            unsigned int lim = (unsigned)*(unsigned short*)((char*)this + 0x148) - cnt;
            if (avail < lim) lim = avail;
            lim &= 0xfffffffc;
            if (lim == 0) {
                float x = *p;
                if (!(x > 0.0f)) x = x * -1.0f;
                if (*stat <= x && x != *stat) *stat = x;
                if (stat[0xc] <= x && x != stat[0xc]) stat[0xc] = x;
                float v = *p;
                ++p; ++cnt;
                stat[-0xc] = v * v + stat[-0xc];
                last = p;
            } else if (((unsigned int)p & 0xf) == 0) {
                float* q = p + lim;
                p = last;
                do {
                    float s0 = p[0] * p[0];
                    float s1 = p[1] * p[1];
                    float s2 = p[2] * p[2];
                    float s3 = p[3] * p[3];
                    float mx = s0 > s1 ? s0 : s1;
                    float my = s2 > s3 ? s2 : s3;
                    if (my > mx) mx = my;
                    float m = sqrtf(mx);
                    *stat = *stat > m ? *stat : m;
                    stat[0xc] = stat[0xc] > m ? stat[0xc] : m;
                    stat[-0xc] = ((s0 + s1) + (s2 + s3)) + stat[-0xc];
                    cnt += 4;
                    p += 4;
                    last = p;
                } while (p != q);
            } else if (lim != 0) {
                int it = ((lim - 1) >> 2) + 1;
                do {
                    float x0 = p[0], x1 = p[1], x2 = p[2], x3 = p[3];
                    if (!(x0 > 0.0f)) x0 = x0 * -1.0f;
                    if (!(x1 > 0.0f)) x1 = x1 * -1.0f;
                    if (!(x2 > 0.0f)) x2 = x2 * -1.0f;
                    if (!(x3 > 0.0f)) x3 = x3 * -1.0f;
                    if (*stat <= x0 && x0 != *stat) *stat = x0;
                    if (*stat <= x1 && x1 != *stat) *stat = x1;
                    if (*stat <= x2 && x2 != *stat) *stat = x2;
                    if (*stat <= x3 && x3 != *stat) *stat = x3;
                    float t = *stat;
                    if (stat[0xc] <= t && t != stat[0xc]) stat[0xc] = t;
                    float a = stat[-0xc];
                    a = x0 * x0 + a;
                    a = x1 * x1 + a;
                    a = x2 * x2 + a;
                    a = x3 * x3 + a;
                    stat[-0xc] = a;
                    cnt += 4;
                    p += 4;
                    last = p;
                    --it;
                } while (it != 0);
            }
            if (*(unsigned short*)((char*)this + 0x148) <= cnt) {
                stat[6] = *stat;
                float m = stat[-0xc] / (float)*(unsigned short*)((char*)this + 0x148);
                stat[-0xc] = m;
                stat[-6] = sqrtf(m);
                ResetSlot((int)ch);
                cnt = 0;
                p = last;
            }
        }
        ++ch;
        ++stat;
    } while (ch < nch);
    *(unsigned short*)((char*)this + 0x14a) = (unsigned short)cnt;
}

// 0x0114a470: not byte-exact; the byte-exact version is the lifted one in match/slices/s0114a470/s0114a470.cpp
void EALayer3Core::OnInterface(EALayer3Core* self, int a2)
{
    EALayer3Core* volatile s = self;
    s->AnalyzeStatistics(*(int*)(a2 + 0x3000c), 0x100);
    s->SetMode();
    s->u8(0x14c) = 1;
}

// @ 0x0114a4a0
void EALayer3Core::ResetSlot(int idx)
{
    *(float*)((char*)this + 0xd0 + idx * 4) = 0.0f;
    *(float*)((char*)this + 0x100 + idx * 4) = 0.0f;
}

// @ 0x0114a4c0
void EALayer3Core::Interpolate(int a2, int a3, float* a4, int a5)
{
    int N = i32(0x4c);
    float fVar4, fVar5;
    if (a5 < 1) {
        fVar4 = 0.0f;
        fVar5 = 1.0f;
        a5 = -a5;
    } else {
        fVar5 = -1.0f;
        fVar4 = 1.0f;
    }
    fVar5 = fVar5 / (float)N;
    int i = a5;
    if (a5 < N) {
        float* pf = a4;
        do {
            *pf = (1.0f - fVar4) * *(float*)((a2 - (int)a4) + (int)pf) + *(float*)(a2 + i * 4) * fVar4;
            ++i; ++pf; fVar4 = fVar5 + fVar4;
        } while (i < N);
    }
    i = 0;
    if (3 < a5) {
        float* pf = (float*)(a3 + 8);
        do {
            int k = (N - a5) + i;
            a4[k] = (1.0f - fVar4) * *(float*)(a2 + k * 4) + pf[-2] * fVar4;
            fVar4 = fVar5 + fVar4;
            a4[k + 1] = (1.0f - fVar4) * *(float*)(a2 + (k + 1) * 4) + pf[-1] * fVar4;
            fVar4 = fVar5 + fVar4;
            a4[k + 2] = (1.0f - fVar4) * *(float*)(a2 + (k + 2) * 4) + pf[0] * fVar4;
            fVar4 = fVar5 + fVar4;
            a4[k + 3] = (1.0f - fVar4) * *(float*)(a2 + (k + 3) * 4) + pf[1] * fVar4;
            i += 4; pf += 4; fVar4 = fVar5 + fVar4;
        } while (i < a5 - 3);
    }
    for (; i < a5; ++i) {
        int k = (N - a5) + i;
        a4[k] = (1.0f - fVar4) * *(float*)(a2 + k * 4) + *(float*)(a3 + i * 4) * fVar4;
        fVar4 = fVar5 + fVar4;
    }
}

// @ 0x0114a680
int EALayer3Core::AdjustOffset(float* a2)
{
    float d = 1.0f - f32(0x44);
    int iv = *(int*)((char*)a2 + 0x10);
    if (f32(0x44) >= 1.0f) {
        float x = d * (float)i32(0x4c);
        float y = x + a2[0];
        float z = ((float)iv + x) + a2[0];
        float ay = y < 0 ? -y : y;
        float az = z < 0 ? -z : z;
        if (ay < az) { a2[0] = y; return 0; }
        a2[0] = z;
        return iv;
    }
    float y = (float)(i32(0x4c) * 2) * d + a2[0];
    float z = y - (float)iv;
    float ay = y < 0 ? -y : y;
    float az = z < 0 ? -z : z;
    if (ay < az) { a2[0] = y; return 0; }
    a2[0] = z;
    return -iv;
}

// The samples a channel has waiting: how many, and where they start.
struct PendingSamples
{
    char m_pad00[0x14];
    int  mCount;   // +0x14
    int  mStart;   // +0x18
};

// @ 0x0114a750
void EALayer3Core::AppendSamples(int a2, int a3, int a4, int a5, int a6)
{
    const float* const decoded = (const float*)a2;
    const float* const previous = (const float*)a3;
    float* const buffer = (float*)a4;
    PendingSamples* const pending = (PendingSamples*)a5;

    if (pending->mCount > 0)
    {
        memmove(buffer, buffer + pending->mStart, pending->mCount * sizeof(float));
        pending->mStart = 0;
    }
    if (f32(0x44) >= 1.0f)
    {
        if (a6 == 0)
        {
            memcpy(buffer + pending->mCount, decoded, i32(0x4c) * sizeof(float));
            pending->mCount += i32(0x4c);
        }
        else
        {
            memcpy(buffer + pending->mCount, decoded, a6 * sizeof(float));
            Interpolate(a2, a3, buffer + (pending->mCount + a6), a6);
            pending->mCount += i32(0x4c) + a6;
        }
    }
    else
    {
        if (a6 == 0)
        {
            memcpy(buffer + pending->mCount, decoded, i32(0x4c) * sizeof(float));
            memcpy(buffer + (pending->mCount + i32(0x4c)), previous, i32(0x4c) * sizeof(float));
            pending->mCount += i32(0x4c) * 2;
        }
        else
        {
            Interpolate(a2, a3, buffer + pending->mCount, a6);
            memcpy(buffer + (pending->mCount + i32(0x4c)), previous - a6, (i32(0x4c) + a6) * sizeof(float));
            pending->mCount += i32(0x4c) * 2 + a6;
        }
    }
}

// @ 0x0114a8b0
float __stdcall DotProduct(float* a, float* b, int n)
{
    // The accumulators are kept in memory (volatile) so the compiled leaf uses only xmm0:
    // the original's packed kernel touches xmm0/xmm1/xmm4/xmm7 and leaves xmm2/xmm3/xmm5/xmm6
    // untouched, and an /LTCG caller (0114ae60) keeps a live value in xmm2 across the call.
    volatile float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f, f3 = 0.0f;
    if ((((unsigned int)a | (unsigned int)b) & 0xf) == 0 && (n & 3) == 0) {
        float* end = a + n;
        do {
            f0 += a[0] * b[0];
            f1 += a[1] * b[1];
            f2 += a[2] * b[2];
            f3 += a[3] * b[3];
            a += 4; b += 4;
        } while (a != end);
        return ((f3 + f2) + f1) + f0;
    }
    volatile float acc = 0.0f;
    for (int i = 0; i < n; ++i)
        acc = a[i] * b[i] + acc;
    return acc;
}

// @ 0x0114a970
void EALayer3Core::UpdateCorrelation(int a2, int a3, float a4, float* a5)
{
    int N = i32(0x4c);
    int ip = *(int*)&a4;
    float r;
    if (*(unsigned char*)(a5 + 2) == 0) {
        float* pa = (float*)(a2 + ip * 4);
        float* pb = (float*)a3;
        float x = DotProduct(pa, pa, N - ip);
        float y = DotProduct(pb, pb, ip);
        r = y + x;
    } else {
        int off = *(int*)(a5 + 1);
        int count = ip - off;
        float* pa; float* pb;
        if (count < 1) {
            pa = (float*)(a3 + ip * 4);
            pb = (float*)(a2 + ip * 4);
            count = -count;
        } else {
            pa = (float*)(a2 + off * 4);
            pb = (float*)(a3 + off * 4);
        }
        float x = DotProduct(pa, pa, count);
        float y = DotProduct(pb, pb, count);
        r = (float)((double)a5[0] - (double)x + (double)y);
    }
    a5[1] = a4;
    a5[0] = r;
}

// @ 0x0114aa40  (best-effort)
void EALayer3Core::AddToOutput(int a2, int a3, int a4, int a5, int a6, int a7, char a8)
{
    int N = i32(0x4c);
    int alt = u8(0x7c) ^ 1;
    if (0 < a4) {
        memcpy((void*)(*(int*)(a3 + u8(0x7c) * 4) + a6 * 4), (void*)a7, a4 * 4);
        if (i32(0x40) == 1 && a2 != 0) {
            if (a8 == 0) {
                int i = 0;
                float* src = (float*)a7;
                do {
                    float* dst = (float*)(*(int*)(a2 + u8(0x7c) * 4) + (a6 + i) * 4);
                    dst[0] += src[i];
                    ++i;
                } while (i < a4);
            } else {
                memcpy((void*)(*(int*)(a2 + u8(0x7c) * 4) + a6 * 4), (void*)a7, a4 * 4);
            }
        }
        a6 += a4;
    }
    if (0 < a5) {
        a7 += a4 * 4;
        memcpy((void*)(*(int*)(a3 + alt * 4) + (a6 - N) * 4), (void*)a7, a5 * 4);
        if (i32(0x40) == 1 && a2 != 0) {
            if (a8 != 0) {
                memcpy((void*)(*(int*)(a2 + alt * 4) + (a6 - N) * 4), (void*)a7, a5 * 4);
                return;
            }
            int i = 0;
            do {
                int k = (i - N) + a6;
                float* dst = (float*)(*(int*)(a2 + alt * 4) + k * 4);
                dst[0] += ((float*)a7)[i];
                ++i;
            } while (i < a5);
        }
    }
}

// @ 0x0114ad10
void EALayer3Core::ResetSlots()
{
    char* const slots = (char*)this + *(unsigned short*)((char*)this + 0x7e);
    i32(0x5c) = 0;
    u8(0x7c) = 0;
    for (unsigned int i = 0; i < (unsigned int)i32(0x58); i++)
    {
        *(float*)(slots + i * 0x1c) = 0.0f;
        *(int*)(slots + i * 0x1c + 0x14) = 0;
        *(int*)(slots + i * 0x1c + 0x18) = 0;
    }
}

// @ 0x0114ad50
int EALayer3Core::SelectPath(EALayer3Core* self, int param_2, int param_3, int param_4)
{
    const char* const entries = (const char*)self + *(unsigned short*)((char*)self + 0x7e);
    const float wanted = self->f32(0x38);
    const float current = self->f32(0x44);
    if (wanted != current)
    {
        if (wanted == 1.0f)
            self->i32(0x6c) = 2;
        else if (current == 1.0f)
        {
            self->ResetSlots();
            self->i32(0x6c) = 1;
        }
        if ((unsigned)self->i32(0x58) > 1 && self->i32(0x40) == 0)
        {
            if (self->f32(0x38) > g_float1_5)
                self->f32(0x38) = g_float1_5;
            else if (self->f32(0x38) < g_float0_75)
                self->f32(0x38) = g_float0_75;
        }
        self->f32(0x44) = self->f32(0x38);
    }

    const int mode = self->i32(0x6c);
    if (mode == 0)
        return param_4;

    int lowest = 0;
    for (unsigned i = 0; i < (unsigned)self->i32(0x58); i++)
    {
        if (i == 0)
            lowest = *(const int*)(entries + 0x14);
        else if (*(const int*)(entries + i * 0x1c + 0x14) < lowest)
            lowest = *(const int*)(entries + i * 0x1c + 0x14);
    }
    self->i32(0x68) = lowest;

    int skipped;
    if (mode == 1)
        skipped = self->i32(0x4c) * 2 - self->i32(0x5c);
    else
    {
        const int ready = self->i32(0x5c) + lowest;
        skipped = ready < param_4 ? param_4 - ready : 0;
    }
    self->i32(0x60) = param_4;
    self->i32(0x64) = skipped;
    return skipped;
}

}}} // namespace rw::audio::core
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
