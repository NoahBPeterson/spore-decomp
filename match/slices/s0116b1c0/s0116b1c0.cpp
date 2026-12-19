// Slice s0116b1c0 -- RenderWare 4 audio core (rw::audio): the MPEG/EALayer3 synthesis filter
// (Dct32 transform driver) and the seven pull-decoder "reader" objects built on the bus/channel
// mix API.  Neighbouring slice s0116c170 covers 0x0116c170.. (same object, VC .NET 2003 + /LTCG).
//
// Object file built by VC .NET 2003 (cl 13.10) with /GL + /LTCG.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE
#include "types.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// ---------------------------------------------------------------------------
// Externs / callees
// ---------------------------------------------------------------------------
extern "C" void  SNDMEMI_alloc(void* p, int size);       // 0x113ec90
extern "C" void  F_0113f8f0(int bus, int ch, int n);     // 0x113f8f0  bus release
extern "C" int   F_0113f780(int bus, int ch, int* out, int* count); // 0x113f780  bus acquire
extern "C" int   F_01140a00(int ch);                     // 0x1140a00  resolve channel
extern "C" int   F_01140a20(int ch);                     // 0x1140a20  channel index
extern "C" void* FUN_011402c0(int size);                 // 0x11402c0  operator new(size, tag)
extern "C" int   FUN_01158b90(int ch);                   // 0x1158b90  per-channel alloc size
extern "C" void  FUN_011741b0(void* p);                  // 0x11741b0  operator delete
extern "C" void  FUN_0116bda0(void);                     // 0x116bda0  reader tell (entry point)
extern "C" void  FUN_0116bec0(void);                     // 0x116bec0  reader tell (reverse variant)

// 0x016e817c : int16 -> float conversion routine (set at run time)
extern "C" void (__cdecl* g_converter_16e817c)(int, void*, void*);  // 0x16e817c

// 0x014d96f0 : synthesis-window coefficients, read backwards from the offset FilterTransform picks
extern "C" float g_14d96f0[];                            // 0x014d96f0

// 0x011765b0 / 0x01175ca0 : __thiscall constructors that take the object in ECX and return
// it, modelled as member functions of an opaque type.
struct Obj11765b0  { Obj11765b0*  Init(); };             // 0x11765b0
struct Obj1175ca0  { Obj1175ca0*  Init(); };             // 0x1175ca0

// ---------------------------------------------------------------------------
// The bus/channel object a reader pulls through (+0x1c, +0x28 or +0x34 of the reader).
// Every method is a __thiscall on the object; only the argument shapes differ.
// ---------------------------------------------------------------------------
struct Bus {
    int   ReadA(void* out, int n);                       // 0x1175da0  ret 8
    int   ReadB(void* out, int n);                       // 0x1175f80  ret 8
    void  Write(int pos, int bytes, int samples);        // 0x1175f50  ret 0xc
    void* Get3(void* out);                               // 0x1175d50  copies 3 dwords, ret 4
    void  Put(void* in, int a);                          // 0x1175d70  ret 8
    int   Num(int a);                                    // 0x1175d90  ret 4
    void  Set(int a, int b, int c);                      // 0x1175ce0  ret 0xc
    void  PutF(void* in);                                // 0x11761f0  ret 4
    void* GetF(void* out);                               // 0x11761d0  ret 4
};

// ---------------------------------------------------------------------------
// Reader object (0x5c bytes).  +0x00 holds the object's own read entry point and +0x04 the
// close entry point (both plain cdecl functions that take the reader first); the rest are the
// bus/channel window the decoders pull through.  The meaning of the middle fields differs
// between the seven variants, so several of them are union-like.
// ---------------------------------------------------------------------------
struct Reader {
    void FilterTransform(u32 ch, float* out, const float* in);   // 0x0116b1c0 (thiscall, ret 0xc)

    int  (*pfnRead)(Reader*, int, int, int*);   // +0x00
    void (*pfnClose)(Reader*);              // +0x04
    int  f08;                               // +0x08
    int  f0c;                               // +0x0c
    int  f10;                               // +0x10  sample-window base
    int  f14;                               // +0x14  end of the window
    int  f18;                               // +0x18
    int  f1c;                               // +0x1c  bus object / scratch pointer
    int  f20;                               // +0x20  pull cursor / write count
    int  f24;                               // +0x24  start of the readable window
    int  f28;                               // +0x28  end of the readable window / bus object
    int  f2c;                               // +0x2c  available / duplex count
    int  f30;                               // +0x30  mode (2 = the "N of M" variant)
    int  f34;                               // +0x34  duplex source / bus object
    u8   f38;                               // +0x38  channel index (FilterTransform: one byte per channel from here)
    u8   f39[3];
    int  f3c;                               // +0x3c  mid/side stereo state
    int  f40;                               // +0x40  frame counter
    int  f44;                               // +0x44  current frame
    int  f48;                               // +0x48  frames available
    float f4c;                              // +0x4c
    union {
        float f50;                          // +0x50
        float* pHistory;                    // +0x50  (synthesis-filter sample history, FilterTransform)
    };
    int  f54;                               // +0x54
    int  f58;                               // +0x58
};

struct Patch {                  // argument block of the initialisers
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24;
};

// Entry points installed into +0x00 / +0x04 below (defined further down).
int  Reader_Pull_116b4b0(Reader* r, int n, int format, int* buf);
void Reader_Close_116b6a0(Reader* r);
int  Reader_Pull_116b740(Reader* r, int n, int format, int* buf);
void Reader_Close_116b7a0(Reader* r);
int  Reader_Pull_116b880(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116b9d0(Reader* r, int n, int format, int* buf);
void Reader_Close_116bb00(Reader* r);
int  Reader_Pull_116bba0(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116be60(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116bf40(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116c060(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116c0f0(Reader* r, int n, int* unused, int* buf);

// ---------------------------------------------------------------------------
// 0x01169f50  Dct32 -- 32-point DCT, defined in another part of this object.
// ---------------------------------------------------------------------------
extern "C" void FUN_01169f50(float* a, float* b, const float* in);   // 0x01169f50 (Snd::Dct32)

// ===========================================================================
// 0x0116b1c0  synthesis-filter transform: 18 blocks x (17 complex legs + 1 real leg).
// ===========================================================================
// @ 0x0116b1c0
void Reader::FilterTransform(u32 ch, float* out, const float* in)
{
    u8 n = (u8)(((&f38)[ch] - 1) & 0xf);
    (&f38)[ch] = n;
    int even = n & 1;
    int odd  = even ^ 1;
    int off  = n + odd;

    float* hist = (float*)((char*)pHistory + (int)ch * 0x900);
    float* base = hist + odd * 0x120;
    float* src  = base;
    float* dst  = out;
    float* coef = g_14d96f0 - off;

    FUN_01169f50(hist + (((n + even) & 0xf) + even * 0x120), base + off, in);   // fills the 16 coefficient windows

    for (int k = 0; k < 16; k++, coef += 0x20, src += 0x10, dst++) {
        float acc = coef[0] * src[0];
        acc -= coef[1] * src[1];
        acc += coef[2] * src[2];
        acc -= coef[3] * src[3];
        acc += coef[4] * src[4];
        acc -= coef[5] * src[5];
        acc += coef[6] * src[6];
        acc -= coef[7] * src[7];
        acc += coef[8] * src[8];
        acc -= coef[9] * src[9];
        acc += coef[10] * src[10];
        acc -= coef[11] * src[11];
        acc += coef[12] * src[12];
        acc -= coef[13] * src[13];
        acc += coef[14] * src[14];
        acc -= coef[15] * src[15];
        *dst = acc;
    }

    {   // last (real) leg of the first 16
        float acc = coef[0x22] * src[0x12] + coef[0x20] * src[0x10];
        acc += coef[0x24] * src[0x14];
        acc += coef[0x26] * src[0x16];
        acc += coef[0x28] * src[0x18];
        acc += coef[0x2a] * src[0x1a];
        acc += coef[0x2c] * src[0x1c];
        acc += coef[0x2e] * src[0x1e];
        dst[1] = acc;
        coef += off * 2;
        dst  += 2;
    }

    for (int k = 0; k < 15; k++, coef -= 0x20, src -= 0x10, dst++) {
        float acc = -(coef[-1] * src[0]);
        acc -= coef[-2]  * src[1];
        acc -= coef[-3]  * src[2];
        acc -= coef[-4]  * src[3];
        acc -= coef[-5]  * src[4];
        acc -= coef[-6]  * src[5];
        acc -= coef[-7]  * src[6];
        acc -= coef[-8]  * src[7];
        acc -= coef[-9]  * src[8];
        acc -= coef[-10] * src[9];
        acc -= coef[-11] * src[10];
        acc -= coef[-12] * src[11];
        acc -= coef[-13] * src[12];
        acc -= coef[-14] * src[13];
        acc -= coef[-15] * src[14];
        acc -= src[15] * coef[0];
        *dst = acc;
    }
}

// ===========================================================================
// 0x0116b4b0  reader pull (the plain, unlooped variant)
// ===========================================================================
// Three words copied in and out of the bus by value.
struct BusState
{
    int first;
    int second;
    int third;
};
struct BusStateSource { BusState Get(); };               // 0x1175d50  ret 4
// @ 0x0116b4b0
int Reader_Pull_116b4b0(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    int total = 0;
    if (r->f28 != 0)
    {
        F_0113f8f0(r->f24, r->f38, r->f28);
        r->f28 = 0;
    }
    while (n > 0)
    {
        const int got = ((Bus*)r->f34)->ReadA(&out, n);
        *(short*)&r->f2c += got;
        r->f28 += got;
        out += got;
        total += got;
        if (got < n)
        {
            n -= got;
            int avail;
            r->f1c = F_0113f780(r->f24, r->f38, &r->f20, &avail);
            if (r->f1c == 0)
            {
                if (n > 0 && r->f28 != 0)
                    SNDMEMI_alloc(out, n * 4);
                r->f20 = 0;
                break;
            }
            *(short*)&r->f2c = 0;
            BusState state;
            if (r->f30 <= 1)
            {
                if (avail == 0)
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 1;
                    ((Bus*)r->f34)->Put(&state, 0);
                    ((Bus*)r->f34)->Num(0);
                }
                else
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 0;
                    ((Bus*)r->f34)->Put(&state, 0);
                    ((Bus*)r->f34)->Num(0);
                }
            }
            else
            {
                if (avail == 0)
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.second = 0;
                    state.third = 1;
                }
                else
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 0;
                }
                ((Bus*)r->f34)->Put(&state, 0);
                ((Bus*)r->f34)->Num(1);
            }
            ((Bus*)r->f34)->Set(r->f1c + 1, r->f20 * 4, r->f20);
        }
        else
            n -= got;
    }
    return total;
}

// ===========================================================================
// 0x0116b6a0  reader close: release the bus window (tail call)
// ===========================================================================
// @ 0x0116b6a0
void Reader_Close_116b6a0(Reader* r)
{
    if (r->f34 != 0) {
        FUN_011741b0((void*)r->f34);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116b6c0  reader initialiser (plain variant)
// ===========================================================================
// @ 0x0116b6c0
void Reader_Init_116b6c0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b4b0;
    r->f24      = FUN_01158b90(F_01140a00(p->f18));
    r->f38      = (u8)F_01140a20(p->f18);
    r->f1c      = 0;
    *(short*)&r->f2c = 0;
    r->f30      = p->f20;
    r->f20      = p->f0c;
    r->pfnClose = &Reader_Close_116b6a0;
    void* d = FUN_011402c0(0xd68);
    const int state = d ? (int)((Obj1175ca0*)d)->Init() : 0;
    r->f28 = 0;
    r->f34 = state;
}

// ===========================================================================
// 0x0116b740  reader pull (fixed-size duplex variant)
// ===========================================================================
// @ 0x0116b740
int Reader_Pull_116b740(Reader* r, int n, int format, int* buf)
{
    if ((unsigned)r->f20 >= (unsigned)r->f1c)
        return -1;
    int scratch[4];
    int got = ((Bus*)r->f28)->ReadA(scratch, n);
    r->f20 += got;
    buf += got;
    if (got < n)
        SNDMEMI_alloc(buf, (n - got) * 4);
    return 1;
}

// ===========================================================================
// 0x0116b7a0  reader close (fixed-size duplex variant)
// ===========================================================================
// @ 0x0116b7a0
void Reader_Close_116b7a0(Reader* r)
{
    if (r->f28 != 0) {
        FUN_011741b0((void*)r->f28);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116b7c0  reader initialiser (fixed-size duplex variant)
// ===========================================================================
// @ 0x0116b7c0
void Reader_Init_116b7c0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b740;
    r->f1c      = p->f0c;
    r->f20      = 0;
    r->f24      = p->f20;
    p->f24      = (int)&FUN_0116bda0;
    r->pfnClose = &Reader_Close_116b7a0;
    void* d = FUN_011402c0(0xd68);
    r->f28 = (d != 0) ? (int)((Obj1175ca0*)d)->Init() : 0;
    BusState state;
    state = ((BusStateSource*)r->f28)->Get();
    state.third = 1;
    ((Bus*)r->f28)->Put(&state, 0);
    if (r->f24 <= 1)
        ((Bus*)r->f28)->Num(0);
    else
        ((Bus*)r->f28)->Num(1);
    ((Bus*)r->f28)->Set(p->f00, r->f1c * 4, r->f1c);
}

// ===========================================================================
// 0x0116b880  reader pull (frame-window variant)
// ===========================================================================
// @ 0x0116b880
int Reader_Pull_116b880(Reader* r, int n, int format, int* buf)
{
    while (n > 0) {
        int scratch[4];
        int got = ((Bus*)r->f1c)->ReadA(scratch, n);
        r->f20 += got;
        n    -= got;
        buf  += got;
        if (got < n) {
            Bus* bus = (Bus*)r->f1c;
            r->f20 = r->f24;
            float f[3];
            f[0] = 0.0f;
            f[1] = 0.0f;
            f[2] = 1.0f;
            bus->Put(f, 0);
            int cnt = r->f28 - r->f24;
            bus->Write(r->f2c, cnt * 4 + 4, cnt + 1);
        }
    }
    return 1;
}

// ===========================================================================
// 0x0116b920  reader initialiser (frame-window variant)
// ===========================================================================
// @ 0x0116b920
void Reader_Init_116b920(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b880;
    r->pfnClose = &Reader_Close_116bb00;
    r->f2c      = p->f04;
    r->f20      = 0;
    r->f24      = p->f10;
    r->f28      = p->f14;
    void* d = FUN_011402c0(0xd68);
    r->f1c = (d != 0) ? (int)((Obj1175ca0*)d)->Init() : 0;
    Bus* bus = (Bus*)r->f1c;
    float f[3];
    bus->Get3(f);
    f[2] = 1.0f;
    bus->Put(f, 0);
    bus->Set(p->f00, r->f24 * 4, r->f24);
    p->f24 = (int)&FUN_0116bda0;
}

// ===========================================================================
// 0x0116b9d0  reader pull (short-block variant)
// ===========================================================================
// A pair of history samples, copied by value.
struct SamplePair
{
    float first;
    float second;
};
struct SamplePairSource { SamplePair Get(); };           // 0x11761d0  ret 4
// @ 0x0116b9d0
int Reader_Pull_116b9d0(Reader* r, int n, int format, int* buf)
{
    int total = 0;
    int* out = buf;
    int isPair = 0;
    if (r->f34 != 0)
    {
        F_0113f8f0(r->f30, r->f38, r->f34);
        r->f34 = 0;
    }
    while (n > 0)
    {
        const int got = ((Bus*)r->f1c)->ReadB(&out, n);
        r->f28 += got;
        r->f34 += got;
        out += got;
        total += got;
        if (got < n)
        {
            n -= got;
            int avail;
            r->f20 = F_0113f780(r->f30, r->f38, &r->f24, &avail);
            if (r->f20 == 0)
            {
                if (n > 0 && r->f34 != 0)
                    SNDMEMI_alloc(out, n * 4);
                break;
            }
            if (r->f2c <= 1)
                isPair = 1;
            if (isPair != 0)
            {
                const short* const source = (const short*)r->f20;
                SamplePair pair;
                pair.first = (float)source[0];
                pair.second = (float)source[1];
                ((Bus*)r->f1c)->PutF(&pair);
                r->f20 += 4;
            }
            r->f28 = 0;
            ((Bus*)r->f1c)->Write(r->f20, r->f24 * 4, r->f24);
        }
        else
            n -= got;
    }
    return total;
}

// ===========================================================================
// 0x0116bb00  reader close (short-block variant)
// ===========================================================================
// @ 0x0116bb00
void Reader_Close_116bb00(Reader* r)
{
    if (r->f1c != 0) {
        FUN_011741b0((void*)r->f1c);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116bb20  reader initialiser (short-block variant)
// ===========================================================================
// @ 0x0116bb20
void Reader_Init_116bb20(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b9d0;
    r->pfnClose = &Reader_Close_116bb00;
    r->f30      = FUN_01158b90(F_01140a00(p->f18));
    r->f38      = (u8)F_01140a20(p->f18);
    r->f2c      = p->f20;
    r->f20      = 0;
    r->f24      = p->f0c;
    r->f28      = 0;
    r->f34      = 0;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->Init() : 0;
}

// ===========================================================================
// 0x0116bba0  reader pull (mid/side stereo pair variant)
// ===========================================================================
// @ 0x0116bba0
int Reader_Pull_116bba0(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    int total = 0;
    if (r->f30 <= 1)
    {
        if (r->f40 == 0)
        {
            const int samples = r->f44 / 0x1c * 0x1c;
            ((Bus*)r->f1c)->Write(r->f34, samples * 4, samples);
            r->f40 = 1;
        }
        while (n != 0)
        {
            int got = ((Bus*)r->f1c)->ReadB(&out, n);
            r->f20 += got;
            total += got;
            out += got;
            if (got < n)
            {
                n -= got;
                const int skip = r->f44 % 0x1c;
                const int count = r->f48 - r->f44 + skip + 1;
                r->f20 = r->f44 - skip;
                ((Bus*)r->f1c)->Write(r->f20 / 0x1c * 0xf + r->f34, count * 4, count);
                SamplePair pair;
                if (r->f3c == 0)
                {
                    pair = ((SamplePairSource*)r->f1c)->Get();
                    r->f4c = pair.first;
                    r->f50 = pair.second;
                    got = ((Bus*)r->f1c)->ReadB(&out, n);
                    out += got;
                    total += got;
                    r->f20 += got;
                    r->f3c = 1;
                    n -= got;
                }
                else
                {
                    pair.first = r->f4c;
                    pair.second = r->f50;
                    ((Bus*)r->f1c)->PutF(&pair);
                    int discarded[0x1c + 2];
                    int* target = &discarded[2];
                    r->f20 += ((Bus*)r->f1c)->ReadB(&target, skip);
                }
            }
            else
                n -= got;
        }
    }
    else
    {
        while (n > 0)
        {
            const int got = ((Bus*)r->f1c)->ReadB(&out, n);
            r->f20 += got;
            n -= got;
            total += got;
            out += got;
            if (got < n)
            {
                const int count = r->f28 - r->f24;
                r->f20 = r->f24;
                ((Bus*)r->f1c)->Write(r->f2c, count * 4 + 4, count + 1);
            }
        }
    }
    return total;
}

// ===========================================================================
// 0x0116bdb0  reader initialiser (mid/side stereo pair variant)
// ===========================================================================
// @ 0x0116bdb0
void Reader_Init_116bdb0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116bba0;
    r->pfnClose = &Reader_Close_116bb00;
    r->f2c      = p->f04;
    r->f20      = 0;
    r->f30      = p->f20;
    r->f24      = p->f10;
    r->f28      = p->f14;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->Init() : 0;
    p->f24 = (int)&FUN_0116bda0;
    if (r->f30 <= 1) {
        r->f34 = p->f00;
        *(int*)&r->f38 = p->f0c;
        r->f3c = 0;
        r->f40 = 0;
        r->f44 = p->f10;
        r->f48 = p->f14;
    } else {
        ((Bus*)r->f1c)->Write(p->f00, r->f24 * 4, r->f24);
    }
}

// ===========================================================================
// 0x0116be60  reader pull (reverse/duplex variant)
// ===========================================================================
// @ 0x0116be60
int Reader_Pull_116be60(Reader* r, int n, int format, int* buf)
{
    if (r->f28 >= r->f24)
        return -1;
    int scratch[4];
    int got = ((Bus*)r->f1c)->ReadB(scratch, n);
    r->f28 += got;
    buf += got;
    if (got < n) {
        SNDMEMI_alloc(buf, (n - got) * 4);
        got = n;
    }
    return got;
}

// ===========================================================================
// 0x0116bed0  reader initialiser (reverse/duplex variant)
// ===========================================================================
// @ 0x0116bed0
void Reader_Init_116bed0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116be60;
    r->pfnClose = &Reader_Close_116bb00;
    r->f20      = p->f00;
    r->f24      = p->f0c;
    r->f28      = 0;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->Init() : 0;
    p->f24 = (int)&FUN_0116bec0;
    ((Bus*)r->f1c)->Write(r->f20, r->f24 * 4, r->f24);
}

// ===========================================================================
// 0x0116bf40  reader pull (bus-resident variant)
// ===========================================================================
// @ 0x0116bf40
int Reader_Pull_116bf40(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    if (r->f2c != 0) {
        F_0113f8f0(r->f28, (u8)r->f30, r->f2c);
        r->f2c = 0;
    }
    while (n > 0) {
        if (r->f24 >= r->f20) {
            int avail;
            int unused;
            r->f1c = F_0113f780(r->f28, (u8)r->f30, &avail, &unused);
            if (r->f1c == 0) {
                if (r->f2c == 0)
                    break;
                SNDMEMI_alloc(out, n * 4);
                return r->f2c;
            }
            r->f24 = 0;
            r->f20 = avail;
        }
        int cnt = r->f20 - r->f24;
        if (n < cnt)
            cnt = n;
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(
            cnt, (void*)(r->f1c + r->f24 * 2), out);
        r->f24 += cnt;
        r->f2c += cnt;
        n   -= cnt;
        out  = (int*)((char*)out + cnt * 4);
    }
    return r->f2c;
}

// ===========================================================================
// 0x0116c010  reader initialiser (bus-resident variant)
// ===========================================================================
// @ 0x0116c010
void Reader_Init_116c010(Reader* r, Patch* p)
{
    r->pfnRead = &Reader_Pull_116bf40;
    r->f28     = FUN_01158b90(F_01140a00(p->f18));
    *(u8*)&r->f30 = (u8)F_01140a20(p->f18);
    r->f1c     = 0;
    r->f20     = -1;
    r->f24     = 0;
    r->f2c     = 0;
}

// ===========================================================================
// 0x0116c060  reader pull (plain output variant)
// ===========================================================================
// @ 0x0116c060
int Reader_Pull_116c060(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    while (n > 0)
    {
        const int position = r->f20;
        int count = r->f28 - position + 1;
        if (n < count)
            count = n;
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(
            count, (short*)r->f1c + position, out);
        r->f20 += count;
        n -= count;
        out += count;
        if ((unsigned)r->f20 > (unsigned)r->f28)
            r->f20 = r->f24;
    }
    return 1;
}

// ===========================================================================
// 0x0116c0c0  reader initialiser (plain output variant)
// ===========================================================================
// @ 0x0116c0c0
void Reader_Init_116c0c0(Reader* r, Patch* p)
{
    r->pfnRead = &Reader_Pull_116c060;
    r->f1c     = p->f00;
    r->f20     = 0;
    r->f24     = p->f10;
    r->f28     = p->f14;
    p->f24     = (int)&FUN_0116bda0;
}

// ===========================================================================
// 0x0116c0f0  reader pull (windowed variant)
// ===========================================================================
// @ 0x0116c0f0
// The original reads its output buffer from a fourth stack argument that the reader entry-point type does not have
// (callers pass three), so the third argument is never used: kept as declared so the code reads the same slot.
int Reader_Pull_116c0f0(Reader* r, int n, int* unused, int* buf)
{
    unsigned start = (unsigned)r->f20;
    unsigned end   = (unsigned)r->f24;
    if (start >= end)
        return -1;
    r->f20 = start + n;
    if ((unsigned)r->f20 < end) {
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(n, (short*)r->f1c + start, buf);
        return 1;
    }
    int cnt = end - start;
    ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(cnt, (short*)r->f1c + start, buf);
    SNDMEMI_alloc(buf + cnt, (n - cnt) * 4);
    return 1;
}
