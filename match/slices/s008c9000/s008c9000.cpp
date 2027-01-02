// Slice s008c9000 -- T2K (Type 2000 font scaler): scan converter teardown and stroker point helpers.
// MakeBits (0x008c9000) lives in src/game/UTFSpore_Win32/t2ksc.cpp.
//
// Names: function and tsiScanConv members are dev-PDB names; parameter and local names are ours.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE
#include "types.h"

typedef uint8_t uint8;
typedef int32_t int32;

struct tsiMemObject;

struct T2KInterSectType {          // size 0x8
    long coordinate25Dot6_flag1;   // 2 * coordinate (26.6) + direction flag
    T2KInterSectType* next;
};

struct tsiScanConv {               // size 0x2238 (dev PDB)
    long prevX0;                   // +0x0
    long prevY0;                   // +0x4
    long left;                     // +0x8
    long right;                    // +0xc
    long top;                      // +0x10
    long bottom;                   // +0x14
    long fTop26Dot6;               // +0x18
    long fLeft26Dot6;              // +0x1c
    long rowBytes;                 // +0x20
    unsigned char* baseAddr;       // +0x24
    int internal_baseAddr;         // +0x28
    int scanBBoxIsComputed;        // +0x2c
    long xminSC;                   // +0x30
    long xmaxSC;                   // +0x34
    long yminSC;                   // +0x38
    long ymaxSC;                   // +0x3c
    long outlineXMin;              // +0x40
    long outlineXMax;              // +0x44
    long outlineYMin;              // +0x48
    long outlineYMax;              // +0x4c
    int couldOverflowIntegerMath;  // +0x50
    T2KInterSectType* yBaseBuffer[32];      // +0x54
    T2KInterSectType** yEdgeHead;  // +0xd4
    T2KInterSectType** yBase;      // +0xd8
    long minYIndex;                // +0xdc
    long maxYIndex;                // +0xe0
    T2KInterSectType* xBaseBuffer[32];      // +0xe4
    T2KInterSectType** xEdgeHead;  // +0x164
    T2KInterSectType** xBase;      // +0x168
    long minXIndex;                // +0x16c
    long maxXIndex;                // +0x170
    T2KInterSectType* free;        // +0x174
    T2KInterSectType* freeEnd;     // +0x178
    T2KInterSectType firstMemBlockBuffer[1024];   // +0x17c
    T2KInterSectType* freeMemBlocksBuffer[32];    // +0x217c
    T2KInterSectType** freeMemBlocks;       // +0x21fc
    long freeMemBlockMaxCount;     // +0x2200
    long freeMemBlockN;            // +0x2204
    long maxError;                 // +0x2208
    unsigned char greyScaleLevel;  // +0x220c
    char xDropOutControl;          // +0x220d
    char yDropOutControl;          // +0x220e
    char includeStubs;             // +0x220f
    char smartDropout;             // +0x2210
    char doXEdges;                 // +0x2211
    int weDidXDropouts;            // +0x2214
    int weDidYDropouts;            // +0x2218
    short* startPoint;             // +0x221c
    short* endPoint;               // +0x2220
    short numberOfContours;        // +0x2224
    long* x;                       // +0x2228
    long* y;                       // +0x222c
    char* onCurve;                 // +0x2230
    tsiMemObject* mem;             // +0x2234
};

// ---------------------------------------------------------------------------
// Type 2000 scan converter teardown and stroker point-list helpers.
// The memory-manager fields used by the teardown are the scan-converter cache
// slots (+0x60) and their "still cached" flags (+0x98/+0x9c).
// ---------------------------------------------------------------------------
struct tsiMemObject {
    uint32_t pad00[0x18];           // +0x00
    tsiScanConv* currentScanConv;   // +0x60 scan converter owning the cached bitmap
    void* cachedBitmap;             // +0x64
    uint32_t pad18[0x0c];           // +0x68
    int scanConvKept;               // +0x98 scan converter was cached, do not free it
    int bitmapKept;                 // +0x9c bitmap was cached, do not free it
};

struct StrokeState {
    tsiMemObject* mem;              // +0x00
    int nA;                         // +0x04 number of shorts in list A
    int capA;                       // +0x08
    short* ptsA;                    // +0x0c
    int nB;                         // +0x10 number of shorts in list B
    int capB;                       // +0x14
    short* ptsB;                    // +0x18
};

extern "C" {
void* tsi_ReAllocMem(tsiMemObject* mem, void* p, int bytes);      // 0x008d1330
void tsi_DeAllocMem(tsiMemObject* mem, void* p);                  // 0x008d1440
}

// Releases the per-row and per-column intersection block buffers; the scan
// converter is passed in ESI (cl's convention for a TU-local helper).
static __declspec(noinline) void FreeAllNodes(tsiScanConv* t)
{
    for (int i = 1; i <= t->freeMemBlockN; i++)
        tsi_DeAllocMem(t->mem, t->freeMemBlocks[i]);
    if (t->freeMemBlocks != t->freeMemBlocksBuffer)
        tsi_DeAllocMem(t->mem, t->freeMemBlocks);
    t->freeMemBlockMaxCount = 0;
}

// @ 0x008c9a70
void tsi_DeleteScanConv(tsiScanConv* t)
{
    if (t == 0)
        return;
    if (t->baseAddr != 0) {
        if ((void*)t->baseAddr == t->mem->cachedBitmap)
            t->mem->bitmapKept = 1;
        else
            tsi_DeAllocMem(t->mem, t->baseAddr);
    }
    FreeAllNodes(t);
    if (t->xBase != t->xBaseBuffer)
        tsi_DeAllocMem(t->mem, t->xBase);
    if (t->yBase != t->yBaseBuffer)
        tsi_DeAllocMem(t->mem, t->yBase);
    tsiMemObject* mem = t->mem;
    if (t == mem->currentScanConv)
        mem->scanConvKept = 1;
    else
        tsi_DeAllocMem(mem, t);
}

// Appends one point (x, y, onCurve) to the stroker's outline list A.
// @ 0x008c9b10
void addPointA(StrokeState* st, short x, short y, short on)
{
    int n = st->nA;
    st->nA = n + 3;
    if (st->nA > st->capA) {
        st->capA = (n >> 1) + n + 0x10;
        st->ptsA = (short*)tsi_ReAllocMem(st->mem, st->ptsA, st->capA * 2);
    }
    short* p = st->ptsA + n;
    p[0] = x;
    p[1] = y;
    p[2] = on;
}

// Appends one point (x, y, onCurve) to the stroker's outline list B.
// @ 0x008c9be0
void addPointB(StrokeState* st, short x, short y, short on)
{
    int n = st->nB;
    st->nB = n + 3;
    if (st->nB > st->capB) {
        st->capB = (n >> 1) + n + 0x10;
        st->ptsB = (short*)tsi_ReAllocMem(st->mem, st->ptsB, st->capB * 2);
    }
    short* p = st->ptsB + n;
    p[0] = x;
    p[1] = y;
    p[2] = on;
}
