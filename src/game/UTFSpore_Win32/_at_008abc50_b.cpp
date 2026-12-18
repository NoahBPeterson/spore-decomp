// Functions near 0x008abc50 whose own source file is not known yet.
typedef unsigned int   uint32;

struct tsiMemObject;

extern "C" unsigned int fnt_RoundToGrid(int d, int a, int b);              // 0x008ac040
extern "C" unsigned int fnt_RoundToHalfGrid(int d, int a, int b);          // 0x008ac070
extern "C" unsigned int fnt_RoundToDoubleGrid(int d, int a, int b);        // 0x008abfb0extern "C" unsigned int FUN_008abfe0(int d, int a, int b);                 // 0x008abfe0
extern "C" unsigned int FUN_008ac010(int d, int a, int b);                 // 0x008ac010extern "C" int FUN_008ac360(int d, int a, int b);                          // 0x008ac360
extern "C" int FUN_008ac0b0(void* st, int d, int a);                       // 0x008ac0b0
extern "C" int FUN_008ac100(void* st, int d, int a);                       // 0x008ac100

#define GRID_ROUND(NAME, UNIT, BIAS0, BIAS1)                                   \
    uint32 r;                                                                  \
    if (d < 0)                                                                 \
        r = (uint32)(-(int)((unsigned)(a - d + BIAS0) & (0u - (uint32)UNIT))); \
    else                                                                       \
        r = (uint32)((a + d + BIAS1) & (0u - (uint32)UNIT));                   \
    if ((int)(r ^ (uint32)d) < 0 && d != 0)                                    \
        r = 0;                                                                 \
    return r;

// @ 0x008abf90  (BlueShiftPix bookkeeping; the original tail-calls longjmp so

uint32 FUN_008ac010(int unused, int d, int a);

uint32 fnt_RoundToGrid(int unused, int d, int a);

uint32 fnt_RoundToHalfGrid(int unused, int d, int a);

// @ 0x008abfb0
extern "C" unsigned int fnt_RoundToDoubleGrid(int unused, int d, int a)
{
    (void)unused;
    uint32 r;
    if (d >= 0)
        r = (uint32)((d + a + 0x10) & 0xffffffe0u);
    else
        r = (uint32)(0u - ((unsigned)(0x10 + (a - d)) & 0xffffffe0u));
    if ((int)(r ^ (uint32)d) < 0 && d != 0)
        r = 0;
    return r;
}

// @ 0x008ac0b0  (a division-like blue-zone rounding mode)
int FUN_008ac0b0(void* st, int d, int a);

// @ 0x008ac100  (fnt_Super45Round)
int FUN_008ac100(void* st, int d, int a);

// @ 0x008ac1a0  (fnt_MovePoint)

// @ 0x008ac300  (fnt_Project)

// @ 0x008ac330  (fnt_OldProject)

// @ 0x008ac370  

// @ 0x008ac400  (fnt_GetCVTEntrySlow)

// @ 0x008ac440  (fnt_GetSingleWidthSlow)

// @ 0x008ac460  (fnt_ChangeCvt)

static inline int SnapProjScale(unsigned short c)
{
    if ((unsigned short)(c + 0x3ff) <= 0x7fe) {
        int t = ((short)c >= 0) ? 1 : 0;
        return ((t - 1) & 0xffff8000) + 0x4000;
    }
    return c;
}

// @ 0x008ac7a0  

void FUN_008ac800(void* s);

// @ 0x008ac880  (fnt_SPVTCA)

// @ 0x008ac900  (fnt_SFVTCA)

// @ 0x008ac970  (fnt_SPVTL)

// @ 0x008aca20  (fnt_SDPVTL)

// @ 0x008acb50  (fnt_SFVTL)

