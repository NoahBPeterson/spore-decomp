// src/game/UTFSpore_Win32/t2ksc.cpp -- FontFusion / T2K scan converter.
// Object file: UTFSpore_Win32/t2ksc.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
int util_FixMul(int, int);  // 0x008d1590
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0

typedef uint8_t uint8;
typedef int32_t int32;

struct tsiScanConv;

struct tsiMemObject {              // size 0xb0 (matches tsimem.cpp)
    unsigned long stamp1;          // +0x00
    long numPointers;              // +0x04  slots in use
    long maxPointers;              // +0x08  slots allocated
    void** base;                   // +0x0c  slot table
    int env[16];                   // +0x10  setjmp buffer
    void* fast_base[7];            // +0x50  seven cacheable fast blocks (4=scanConv, 5=bitmap)
    unsigned long fast_size[7];    // +0x6c  size each fast block was allocated with
    int fast_free[7];              // +0x88  non-zero when the fast block is free
    unsigned long ii;              // +0xa4  next slot to search from
    unsigned long state;           // +0xa8
    unsigned long stamp2;          // +0xac
};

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

enum {
    T2K_FB_SC        = 4,
    T2K_SCAN_BITMAP  = 5
};

typedef uint8* (*FF_GetCacheMemoryPtr)(void* theCache, long size);

extern "C" void   tsi_DeAllocMem(tsiMemObject* mem, void* p) throw(...);                      // 0x008d1440
extern "C" void*  tsi_AllocMem(tsiMemObject* mem, int32 size) throw(...);                     // 0x008d1260
extern "C" void*  tsi_ReAllocMem(tsiMemObject* mem, void* p, int32 size) throw(...);          // 0x008d1330
extern "C" uint8* tsi_FastAllocN(tsiMemObject* mem, int32 size, int32 tag) throw(...);        // 0x008d14d0

extern tsiScanConv* gOutlineOut;                                        // ebx in ComputeOutlineBBox
extern long*        gOutlineRows;                                       // second coordinate array

__declspec(noinline) T2KInterSectType* AllocFreeNodes(tsiScanConv* sc);   // 0x008c77d0
void ComputeScanBBox(tsiScanConv* t);                                   // 0x008c79c0
void draw3rdDegreeBezierInner(tsiScanConv* sc, long maxDev,
                              long x0, long y0, long x1, long y1,
                              long x2, long y2, long x3, long y3);      // 0x008c83b0

static void InsertEdgeNode(tsiScanConv* sc, T2KInterSectType** bucket, long value)
{
    T2KInterSectType* cur = *bucket;
    T2KInterSectType* node = sc->free;
    if (sc->freeEnd <= node) {
        node = AllocFreeNodes(sc);
    }
    sc->free = sc->free + 1;
    node->coordinate25Dot6_flag1 = value;
    if (cur == 0 || value < cur->coordinate25Dot6_flag1) {
        node->next = cur;
        *bucket = node;
    } else {
        T2KInterSectType* next = cur->next;
        while (next != 0 && next->coordinate25Dot6_flag1 <= value) {
            cur = next;
            next = next->next;
        }
        node->next = next;
        cur->next = node;
    }
}

// @ 0x008c8eb0
static int CountInterSections(int count, T2KInterSectType* p, long lo, long hi)
{
    if (p != 0) {
        T2KInterSectType* q = p->next;
        lo -= 4;
        hi += 4;
        do {
            long a = p->coordinate25Dot6_flag1 >> 1;
            long b = q->coordinate25Dot6_flag1 >> 1;
            if (a > hi)
                break;
            if (a >= lo && ++count >= 2)
                break;
            if (b > hi)
                break;
            if (b >= lo && ++count >= 2)
                break;
            p = q->next;
            if (p == 0)
                break;
            q = p->next;
        } while (q != 0);
    }
    return count;
}

// @ 0x008c8f00
static int IsStub(long y, long maxIndex, T2KInterSectType** edgeHead, T2KInterSectType** otherEdgeHead,
                  long x1, long x2, long minIndex)
{
    long yUp = y + 1;
    long yDown = y - 1;
    long yC = (y << 6) + 32;
    int count;

    if (((yUp >= maxIndex) ? 1 : 0) < maxIndex)
        count = CountInterSections(0, edgeHead[yUp], (x1 << 6) + 32, (x2 << 6) + 32);
    else
        count = 0;
    if (count < 2) {
        count = CountInterSections(count, otherEdgeHead[x1], yC, (yUp << 6) + 32);
        if (count < 2) {
            count = CountInterSections(count, otherEdgeHead[x2], yC, (yUp << 6) + 32);
            if (count < 2)
                return 1;
        }
    }
    if (yDown < minIndex) {
        count = 0;
    } else {
        count = CountInterSections(0, edgeHead[yDown], (x1 << 6) + 32, (x2 << 6) + 32);
        if (count >= 2)
            return 0;
    }
    count = CountInterSections(count, otherEdgeHead[x1], (yDown << 6) + 32, yC);
    if (count >= 2)
        return 0;
    count = CountInterSections(count, otherEdgeHead[x2], (yDown << 6) + 32, yC);
    if (count >= 2)
        return 0;
    return 1;
}

static __inline uint8 MixGrey(int a, int d)
{
    int wd = 63 - d;
    int wa = 63 - a;
    wd = (63 * 63 + 1) - wd * wd;
    wa = (63 * 63 + 1) - wa * wa;
    return (uint8)((a * wa + d * wd) / (wa + wd));
}

// @ 0x008c7960
static __declspec(noinline) void FreeAllNodes(tsiScanConv* t)
{
    for (int i = 1; i <= t->freeMemBlockN; i++)
        tsi_DeAllocMem(t->mem, t->freeMemBlocks[i]);
    if (t->freeMemBlocks != t->freeMemBlocksBuffer)
        tsi_DeAllocMem(t->mem, t->freeMemBlocks);
    t->freeMemBlockMaxCount = 0;
}

// @ 0x008c77d0
__declspec(noinline) T2KInterSectType* AllocFreeNodes(tsiScanConv* sc)
{
    int count;
    T2KInterSectType* node;
    if (sc->freeMemBlockMaxCount == 0) {
        count = 1024;
        sc->freeMemBlocks = sc->freeMemBlocksBuffer;
        sc->freeMemBlockMaxCount = 32;
        sc->freeMemBlockN = 0;
        node = sc->firstMemBlockBuffer;
        sc->freeMemBlocks[0] = node;
    } else {
    count = ((sc->outlineYMax - sc->outlineYMin - sc->outlineXMin + sc->outlineXMax) >> 6) + 0x100;
    sc->freeMemBlockN++;
    if (sc->freeMemBlockN >= sc->freeMemBlockMaxCount) {
        sc->freeMemBlockMaxCount = sc->freeMemBlockN * 2;
        if (sc->freeMemBlocks == sc->freeMemBlocksBuffer) {
            T2KInterSectType** blocks = (T2KInterSectType**)tsi_AllocMem(sc->mem, sc->freeMemBlockMaxCount * 4);
            sc->freeMemBlocks = blocks;
            for (int i = 0; i < 32; i++)
                sc->freeMemBlocks[i] = sc->freeMemBlocksBuffer[i];
        } else {
            sc->freeMemBlocks = (T2KInterSectType**)tsi_ReAllocMem(sc->mem, sc->freeMemBlocks, sc->freeMemBlockMaxCount * 4);
        }
    }
    node = (T2KInterSectType*)tsi_AllocMem(sc->mem, count * 8);
    sc->freeMemBlocks[sc->freeMemBlockN] = node;
    }
    sc->free = node;
    sc->freeEnd = node + count;
    return node;
}

// @ 0x008c79c0
void ComputeScanBBox(tsiScanConv* t)
{
    long lo0 = 0x7fffffff;      // running minimum of the x extent
    long hi0 = (long)0x80000001; // running maximum of the x extent
    long lo1 = 0x7fffffff;      // running minimum of the y extent
    long hi1 = (long)0x80000001; // running maximum of the y extent

    long lo = t->minYIndex;
    long hi = t->maxYIndex;
    T2KInterSectType** head = t->yEdgeHead;
    for (; lo <= hi && head[lo] == 0; lo++) {}
    if (lo <= hi) {
        long v = (lo << 6) + 0x20;
        if (v < 0x7fffffff)
            lo1 = v;
        for (; lo <= hi && head[hi] == 0; hi--) {}
        v = (hi << 6) + 0x20;
        if (v > (long)0x80000001)
            hi1 = v;
    }
    if (lo <= hi) {
        T2KInterSectType** p = t->yEdgeHead + lo;
        for (long n = hi - lo + 1; n != 0; n--, p++) {
            T2KInterSectType* node = *p;
            if (node != 0) {
                long v = node->coordinate25Dot6_flag1 >> 1;
                if (v < lo0)
                    lo0 = v;
                while (node->next != 0)
                    node = node->next;
                v = node->coordinate25Dot6_flag1 >> 1;
                if (v > hi0)
                    hi0 = v;
            }
        }
    }
    t->minYIndex = lo;
    t->maxYIndex = hi;

    if (t->doXEdges) {
        lo = t->minXIndex;
        hi = t->maxXIndex;
        head = t->xEdgeHead;
        for (; lo <= hi && head[lo] == 0; lo++) {}
        if (lo <= hi) {
            long v = (lo << 6) + 0x20;
            if (v < lo0)
                lo0 = v;
            for (; lo <= hi && head[hi] == 0; hi--) {}
            v = (hi << 6) + 0x20;
            if (v > hi0)
                hi0 = v;
        }
        t->minXIndex = lo;
        t->maxXIndex = hi;
        if (lo <= hi) {
            T2KInterSectType** p = t->xEdgeHead + lo;
            for (long n = hi - lo + 1; n != 0; n--, p++) {
                T2KInterSectType* node = *p;
                if (node != 0) {
                    long v = node->coordinate25Dot6_flag1 >> 1;
                    if (v < lo1)
                        lo1 = v;
                    while (node->next != 0)
                        node = node->next;
                    v = node->coordinate25Dot6_flag1 >> 1;
                    if (v > hi1)
                        hi1 = v;
                }
            }
        }
    }
    if (lo0 > hi0) {
        lo0 = 0;
        hi0 = 0;
    }
    if (lo1 > hi1) {
        lo1 = 0;
        hi1 = 0;
    }
    t->xminSC = lo0;
    t->xmaxSC = hi0;
    t->yminSC = lo1;
    t->ymaxSC = hi1;
    t->scanBBoxIsComputed = 1;
}

// @ 0x008c7be0
static __declspec(noinline) void ComputeOutlineBBox(tsiScanConv* out, long* x, long* y, long lastPoint)
{
    long* rows = x;
    for (int which = 0; which < 2; ++which) {
        long hi = *rows;
        long lo = hi;
        for (long i = 1; i <= lastPoint; ++i) {
            long v = rows[i];
            if (v > hi) {
                hi = v;
            } else if (v < lo) {
                lo = v;
            }
        }
        if (which == 0) {
            out->outlineXMin = lo;
            out->outlineXMax = hi;
            rows = y;
        } else {
            out->outlineYMin = lo;
            out->outlineYMax = hi;
        }
    }
}

void KeepComputeOutlineBBox_008c7be0(tsiScanConv* out, long* x, long* y, long lastPoint)
{
    ComputeOutlineBBox(out, x, y, lastPoint);
}

// @ 0x008c7c40
static __declspec(noinline) void drawLine(tsiScanConv* sc, long x0, long y0, long x1, long y1)
{
    long startX = 0;
    long startY = 0;
    long endX = 0;
    long endY = 0;
    long dir = 0;

    if (sc->doXEdges != 0 && x0 != x1) {
        long dx;
        long scanX;
        if (x0 < x1) {
            long aligned = (x0 + 31) & ~63;
            dx = x1 - x0;
            scanX = aligned + 32;
            startX = x0;
            startY = y0;
            endX = x1;
            endY = y1;
            dir = 1;
            if ((x0 & 0x3f) == 0x20 && sc->prevX0 < x0) {
                scanX = aligned + 96;
            }
        } else {
            dir = 0;
            dx = x0 - x1;
            scanX = ((x1 + 31) & ~63) + 32;
            startX = x1;
            startY = y1;
            endX = x0;
            endY = y0;
            if ((x0 & 0x3f) == 0x20 && x0 < sc->prevX0) {
                endX = x0 - 1;
            }
        }
        if (scanX <= endX) {
            T2KInterSectType** edgeBucket = sc->xEdgeHead + (scanX >> 6);
            long dySpan = endY - startY;
            if (sc->couldOverflowIntegerMath == 0 ||
                (dx < 0xb504 && dySpan < 0xb504 && -0xb504 < dySpan)) {
                long num = (scanX - startX) * dySpan;
                do {
                    long value = ((num / dx + startY) * 2) | dir;
                    InsertEdgeNode(sc, edgeBucket, value);
                    num += dySpan * 64;
                    scanX += 64;
                    edgeBucket++;
                } while (scanX <= endX);
            } else {
                long offset = scanX - startX;
                do {
                    long ratio = util_FixDiv(offset, dx);
                    long stepY = util_FixMul(dySpan, ratio);
                    long value = ((stepY + startY) * 2) | dir;
                    InsertEdgeNode(sc, edgeBucket, value);
                    offset += 64;
                    scanX += 64;
                    edgeBucket++;
                } while (scanX <= endX);
            }
        }
    }

    long dy;
    long scanY;
    long roundBias = 0;
    if (y0 < y1) {
        long aligned = (y0 + 31) & ~63;
        dy = y1 - y0;
        scanY = aligned + 32;
        dir = 1;
        if ((y0 & 0x3f) == 0x20 && sc->prevY0 < y0) {
            scanY = aligned + 96;
        }
        endX = x1;
        startX = x0;
        startY = y0;
        endY = y1;
        if (x1 >= x0) {
            roundBias = dy - 1;
        }
    } else if (y1 < y0) {
        dy = y0 - y1;
        scanY = ((y1 + 31) & ~63) + 32;
        dir = 0;
        endY = y0;
        if ((y0 & 0x3f) == 0x20 && y0 < sc->prevY0) {
            endY = y0 - 1;
        }
        endX = x0;
        startX = x1;
        startY = y1;
        if (x0 < x1) {
            roundBias = dy - 1;
        }
    } else {
        scanY = ((y0 + 31) & ~63) + 32;
        dy = 0;
    }

    if (scanY <= endY) {
        T2KInterSectType** edgeBucket = sc->yEdgeHead + (scanY >> 6);
        if (dy == 0) {
            if ((y0 & 0x3f) == 0x20 && x0 != x1) {
                for (int endIdx = 0; endIdx < 2; endIdx++) {
                    long endpointX = x1;
                    long flag;
                    if (endIdx == 0) {
                        if (x0 < x1) {
                            endpointX = x0;
                        }
                        flag = 1;
                    } else {
                        if (x1 < x0) {
                            endpointX = x0;
                        }
                        flag = 0;
                    }
                    InsertEdgeNode(sc, edgeBucket, (endpointX * 2) | flag);
                }
            }
        } else {
            long dxSpan = endX - startX;
            if (sc->couldOverflowIntegerMath == 0 ||
                (dy < 0xb504 && dxSpan < 0xb504 && -0xb504 < dxSpan)) {
                long num = (scanY - startY) * dxSpan;
                long posNum = num + roundBias;
                long negNum = roundBias - num;
                do {
                    long deltaX = (num < 0) ? -(negNum / dy) : (posNum / dy);
                    long value = ((startX + deltaX) * 2) | dir;
                    InsertEdgeNode(sc, edgeBucket, value);
                    num += dxSpan * 64;
                    negNum -= dxSpan * 64;
                    posNum += dxSpan * 64;
                    scanY += 64;
                    edgeBucket++;
                } while (scanY <= endY);
            } else {
                long offset = scanY - startY;
                do {
                    long ratio = util_FixDiv(offset, dy);
                    long deltaX = util_FixMul(dxSpan, ratio);
                    long value = ((deltaX + startX) * 2) | dir;
                    InsertEdgeNode(sc, edgeBucket, value);
                    offset += 64;
                    scanY += 64;
                    edgeBucket++;
                } while (scanY <= endY);
            }
        }
    }

    if (x0 != x1) {
        sc->prevX0 = x0;
    }
    if (y0 != y1) {
        sc->prevY0 = y0;
    }
}

// @ 0x008c8220
void drawParabola(tsiScanConv* sc, long x0, long y0, long x1, long y1, long x2, long y2)
{
    long frame[112];
    long* fp;
    long devX;
    long devY;
    long level;

    devX = (x0 + x2 - 2 * x1) >> 2;
    if (devX < 0) {
        devX = -devX;
    }
    devY = (y0 + y2 - 2 * y1) >> 2;
    if (devY < 0) {
        devY = -devY;
    }
    if (devX < devY) {
        devX = devY;
    }
    level = 0;
    while (sc->maxError < devX) {
        level++;
        devX >>= 2;
    }
    fp = frame;
    for (;;) {
        while (level > 0) {
            level--;
            long midX = (x2 + 2 + x1 * 2 + x0) >> 2;
            long midY = (y2 + 2 + y1 * 2 + y0) >> 2;
            fp[0] = midX;
            fp[1] = midY;
            fp[2] = (x0 + 1 + x1) >> 1;
            fp[3] = (y0 + 1 + y1) >> 1;
            fp[4] = x0;
            fp[5] = y0;
            fp[6] = level;
            fp += 7;
            x1 = (x2 + 1 + x1) >> 1;
            y1 = (y2 + 1 + y1) >> 1;
            x0 = midX;
            y0 = midY;
        }
        drawLine(sc, x2, y2, x0, y0);
        if (fp <= frame)
            break;
        level = fp[-1];
        y0 = fp[-2];
        x0 = fp[-3];
        y1 = fp[-4];
        x1 = fp[-5];
        y2 = fp[-6];
        fp -= 7;
        x2 = fp[0];
    }
}

// @ 0x008c83b0
void draw3rdDegreeBezierInner(tsiScanConv* sc, long maxDev,
                              long x0, long y0, long x1, long y1,
                              long x2, long y2, long x3, long y3)
{
    long frame[144];
    long* fp;
    long dev;
    long level;

    dev = (((x1 - x0) - x2 + x3) * 3 + 4) >> 3;
    if (dev < 0)
        dev = -dev;
    if (maxDev < dev)
        maxDev = dev;
    dev = (((y1 - y0) - y2 + y3) * 3 + 4) >> 3;
    if (dev < 0)
        dev = -dev;
    if (maxDev < dev)
        maxDev = dev;
    level = 0;
    while (sc->maxError < maxDev) {
        level++;
        maxDev >>= 2;
    }
    fp = frame;
    for (;;) {
        while (level > 0) {
            long centerMidX = (x1 + x2 + 1) >> 1;
            long chordMidX = (x0 + 1 + x3) >> 1;
            long splitX = (x0 + (x1 + x2) * 3 + 4 + x3) >> 3;
            long splitY = (y0 + (y1 + y2) * 3 + 4 + y3) >> 3;
            long rightMidY = (y2 + 1 + y3) >> 1;
            long centerMidY = (y1 + y2 + 1) >> 1;
            level--;
            fp[0] = splitX;
            fp[1] = splitY;
            fp[2] = (chordMidX + 1 + centerMidX) >> 1;
            fp[3] = (rightMidY + 1 + centerMidY) >> 1;
            fp[4] = chordMidX;
            fp[5] = rightMidY;
            fp[6] = x3;
            fp[7] = y3;
            fp[8] = level;
            fp += 9;
            x1 = (x0 + 1 + x1) >> 1;
            y1 = (y0 + 1 + y1) >> 1;
            x2 = (centerMidX + 1 + x1) >> 1;
            y2 = (y1 + 1 + centerMidY) >> 1;
            x3 = splitX;
            y3 = splitY;
        }
        drawLine(sc, x0, y0, x3, y3);
        if (fp <= frame)
            break;
        level = fp[-1];
        y3 = fp[-2];
        y2 = fp[-4];
        y1 = fp[-6];
        x1 = fp[-7];
        x2 = fp[-5];
        y0 = fp[-8];
        fp -= 9;
        x0 = fp[0];
        x3 = fp[6];
    }
}

// @ 0x008c8600
void draw3rdDegreeBezierOuter(tsiScanConv* sc,
                              long x0, long y0, long x1, long y1,
                              long x2, long y2, long x3, long y3)
{
    long devX = (((x1 - x0) - x3 + x2) * 3 + 4) >> 3;
    if (devX < 0)
        devX = -devX;
    long devY = (((y1 - y0) - y3 + y2) * 3 + 4) >> 3;
    if (devY < 0)
        devY = -devY;
    long maxDev = ((devX < devY ? devY : devX) + 2) >> 2;

    long splitX = (x0 + (x1 + x2) * 3 + 4 + x3) >> 3;
    long splitY = (y0 + (y1 + y2) * 3 + 4 + y3) >> 3;

    long leftMidY = (y0 + 1 + y1) >> 1;
    long centerMidY = (y1 + y2 + 1) >> 1;
    long leftCtrlXSum = ((x1 + x2 + 1) >> 1) + ((x0 + x1 + 1) >> 1) + 1;

    draw3rdDegreeBezierInner(sc, maxDev,
                             x0, y0,
                             (x0 + 1 + x1) >> 1, leftMidY,
                             leftCtrlXSum >> 1,
                             (leftMidY + 1 + centerMidY) >> 1,
                             splitX, splitY);

    long rightMidY = (y2 + 1 + y3) >> 1;
    draw3rdDegreeBezierInner(sc, maxDev,
                             splitX, splitY,
                             (x1 + ((x2 + x3 + 1) >> 1) + 1) >> 1,
                             (rightMidY + 1 + centerMidY) >> 1,
                             (x2 + x3 + 1) >> 1,
                             (y2 + y3 + 1) >> 1,
                             x3, y3);
}

// @ 0x008c8720
void Make3rdDegreeEdgeList(tsiScanConv* sc)
{
    long* xCoords = sc->x;
    long* yCoords = sc->y;
    char* onCurve = sc->onCurve;
    int numContours = sc->numberOfContours;

    for (int contour = 0; contour < numContours; contour++) {
        int startPt = sc->startPoint[contour];
        int endPt = sc->endPoint[contour];
        int remaining = (endPt - startPt) + 1;
        int curPt = startPt;
        int prevPt = endPt;

        while (onCurve[curPt] == '\0') {
            prevPt = curPt;
            curPt++;
        }

        long curX = xCoords[curPt];
        long curY = yCoords[curPt];

        if ((curX & 0x3f) == 0x20) {
            long prevX = xCoords[prevPt];
            sc->prevX0 = prevX;
            bool nudgeX = (onCurve[prevPt] == '\0');
            if (!nudgeX && prevX == curX) {
                if (prevPt != startPt && onCurve[prevPt - 1] != '\0') {
                    sc->prevX0 = xCoords[prevPt - 1];
                }
                nudgeX = (sc->prevX0 == curX);
            }
            if (nudgeX) {
                curX--;
                xCoords[curPt] = curX;
            }
        }

        if ((curY & 0x3f) == 0x20) {
            long prevY = yCoords[prevPt];
            sc->prevY0 = prevY;
            bool nudgeY = (onCurve[prevPt] == '\0');
            if (!nudgeY && prevY == curY) {
                if (prevPt != startPt && onCurve[prevPt - 1] != '\0') {
                    sc->prevY0 = yCoords[prevPt - 1];
                }
                nudgeY = (sc->prevY0 == curY);
            }
            if (nudgeY) {
                curY--;
                yCoords[curPt] = curY;
            }
        }

        while (remaining > 0) {
            curPt++;
            if (curPt > endPt) {
                curPt = startPt;
            }
            long nextX = xCoords[curPt];
            long nextY = yCoords[curPt];
            if (onCurve[curPt] == '\0') {
                int ctrl2Pt = curPt + 1;
                if (ctrl2Pt > endPt) {
                    ctrl2Pt = startPt;
                }
                curPt = ctrl2Pt + 1;
                if (curPt > endPt) {
                    curPt = startPt;
                }
                long endBezierX = xCoords[curPt];
                long endBezierY = yCoords[curPt];
                draw3rdDegreeBezierOuter(sc, curX, curY, nextX, nextY,
                                         xCoords[ctrl2Pt], yCoords[ctrl2Pt],
                                         endBezierX, endBezierY);
                remaining -= 3;
                curX = endBezierX;
                curY = endBezierY;
            } else {
                drawLine(sc, curX, curY, nextX, nextY);
                remaining--;
                curX = nextX;
                curY = nextY;
            }
        }
    }
}

// @ 0x008c8920
void Make2ndDegreeEdgeList(tsiScanConv* t)
{
    long* xArr = t->x;
    long* yArr = t->y;
    char* onCurve = t->onCurve;
    long contour = 0;

    for (;;) {
        if ((long)t->numberOfContours <= contour)
            return;

        long start = t->startPoint[contour];
        long end = t->endPoint[contour];
        long cur;
        long last;
        long lastX, lastY;
        long ctrlX, ctrlY;
        long x1, y1;

        if (onCurve[start] == 0) {
            // The contour starts on an off-curve control point: seed the walk with the
            // last point (or the start/end midpoint when that one is off-curve too).
            ctrlX = xArr[start];
            ctrlY = yArr[start];
            lastX = xArr[end];
            lastY = yArr[end];
            if (onCurve[end] == 0) {
                lastX = (ctrlX + 1 + lastX) >> 1;
                lastY = (ctrlY + 1 + lastY) >> 1;
                if ((lastX & 0x3f) == 0x20) {
                    lastX = lastX - 1;
                    xArr[start] = ctrlX - 1;
                    xArr[end] = xArr[end] - 1;
                }
                if ((lastY & 0x3f) == 0x20) {
                    yArr[start] = yArr[start] - 1;
                    yArr[end] = yArr[end] - 1;
                    lastY = lastY - 1;
                }
            } else {
                if ((lastX & 0x3f) == 0x20) {
                    lastX = lastX - 1;
                    xArr[end] = lastX;
                }
                if ((lastY & 0x3f) == 0x20) {
                    yArr[end] = lastY - 1;
                    lastY = lastY - 1;
                }
            }
            last = end;
            cur = start;
        } else {
            // The contour starts on-curve: nudge coincident/rounded start points so the
            // first edge does not collapse.
            lastX = xArr[start];
            lastY = yArr[start];
            ctrlX = 0;
            ctrlY = 0;
            cur = -1;
            if ((lastX & 0x3f) == 0x20) {
                long v = xArr[end];
                t->prevX0 = v;
                if (onCurve[end] == 0) {
                    lastX = lastX - 1;
                    xArr[start] = lastX;
                } else if (v == lastX) {
                    if (end != start && onCurve[end - 1] != 0)
                        t->prevX0 = xArr[end - 1];
                    if (t->prevX0 == lastX) {
                        lastX = lastX - 1;
                        xArr[start] = lastX;
                    }
                }
            }
            last = start;
            if ((lastY & 0x3f) == 0x20) {
                long v = yArr[end];
                t->prevY0 = v;
                if (onCurve[end] == 0) {
                    yArr[start] = lastY - 1;
                    lastY = lastY - 1;
                } else if (v == lastY) {
                    if (end != start && onCurve[end - 1] != 0)
                        t->prevY0 = yArr[end - 1];
                    if (t->prevY0 == lastY) {
                        yArr[start] = lastY - 1;
                        lastY = lastY - 1;
                    }
                }
            }
        }

        // A negative cur means the walk begins in the line loop; otherwise it starts in
        // the quadratic loop.  The two loops hand control to each other with this flag.
        int inQuad = (cur >= 0) ? 1 : 0;
        bool contourDone = false;
        while (!contourDone) {
            if (inQuad) {
                long idx = cur + 1;
                if (idx > end)
                    idx = start;
                x1 = xArr[idx];
                y1 = yArr[idx];
                if (onCurve[idx] != 0) {
                    // On-curve end point: one quadratic from the last point through ctrl.
                    drawParabola(t, x1, y1, ctrlX, ctrlY, lastX, lastY);
                    lastX = x1;
                    lastY = y1;
                    last = idx;
                    if (idx == start)
                        contourDone = true;
                    else
                        inQuad = 0;
                    continue;
                }
                // Next point is a control point too: draw to the start/next midpoint and
                // keep subdividing the quadratic.
                long midX = (x1 + ctrlX + 1) >> 1;
                long midY = (y1 + ctrlY + 1) >> 1;
                drawParabola(t, midX, midY, ctrlX, ctrlY, lastX, lastY);
                if (idx == start) {
                    contourDone = true;
                } else {
                    ctrlX = x1;
                    ctrlY = y1;
                    last = cur;
                    lastX = midX;
                    lastY = midY;
                    cur = idx;
                }
                continue;
            }
            long idx = last + 1;
            if (idx > end)
                idx = start;
            x1 = xArr[idx];
            y1 = yArr[idx];
            ctrlX = x1;
            ctrlY = y1;
            if (onCurve[idx] == 0) {
                // Control point: switch to the quadratic walk (unless the contour wrapped).
                if (idx == start)
                    contourDone = true;
                else {
                    cur = idx;
                    inQuad = 1;
                }
                continue;
            }
            drawLine(t, lastX, lastY, x1, y1);
            lastX = x1;
            lastY = y1;
            last = idx;
            if (idx == start)
                contourDone = true;
        }

        ++contour;
    }
}

// @ 0x008c8c30
tsiScanConv* tsi_NewScanConv(tsiMemObject* mem, short parm2, short* parm3, short* parm4,
                             long* parm5, long* parm6, char* parm7, char greyScaleLevel,
                             char xDropOut, char yDropOut, char includeStubs, int parm12,
                             char parm13, int parm14, int parm15)
{
    tsiScanConv* t = (tsiScanConv*)tsi_FastAllocN(mem, 0x2238, 4);
    t->smartDropout = parm12 != 0;
    t->mem = mem;
    t->includeStubs = parm13 != 0;
    if (parm13 == 0 && (yDropOut != 0 || includeStubs != 0)) {
        includeStubs = 1;
        yDropOut = 1;
    }
    t->greyScaleLevel = greyScaleLevel;
    if (parm15 == 0)
        t->maxError = (greyScaleLevel != 0) ? 4 : 2;
    else
        t->maxError = 2;
    if (t->maxError < parm14)
        t->maxError = parm14;
    if (0x10 < t->maxError)
        t->maxError = 0x10;
    t->xDropOutControl = yDropOut;
    t->yDropOutControl = includeStubs;
    if (parm15 != 0) {
        t->doXEdges = 1;
    } else {
        t->doXEdges = (includeStubs != 0 || greyScaleLevel != 0) ? 1 : 0;
    }
    t->numberOfContours = parm2;
    t->startPoint = parm3;
    t->weDidXDropouts = 0;
    t->weDidYDropouts = 0;
    t->scanBBoxIsComputed = 0;
    t->endPoint = parm4;
    t->x = parm5;
    t->y = parm6;
    t->onCurve = parm7;
    {
        long lastPoint = parm4[parm2 - 1];
        ComputeOutlineBBox(t, parm5, parm6, lastPoint);
    }
    {
        long diffY = t->outlineXMax - t->outlineXMin;
        t->couldOverflowIntegerMath = 0;
        if (diffY >= 0xb504 || t->outlineYMax - t->outlineYMin >= 0xb504)
            t->couldOverflowIntegerMath = 1;
    }
    {
        int pass = 0;
        long hi = t->outlineXMax;
        long lo = t->outlineXMin;
        for (;;) {
            hi = (hi + 0x40) >> 6;
            lo = (lo - 0x40) >> 6;
            long n = (hi - lo) + 1;
            if (pass == 0 && t->doXEdges == 0) {
                t->xBase = 0;
                t->minXIndex = lo;
                t->maxXIndex = hi;
                t->xEdgeHead = 0;
            } else {
                T2KInterSectType** base;
                if (n <= 0x20)
                    base = (pass == 0) ? t->xBaseBuffer : t->yBaseBuffer;
                else
                    base = (T2KInterSectType**)tsi_AllocMem(t->mem, n * 4);
                for (long k = 0; k < n; k++)
                    base[k] = 0;
                if (pass == 0) {
                    t->xBase = base;
                    t->xEdgeHead = &base[-lo];
                    t->minXIndex = lo;
                    t->maxXIndex = hi;
                } else {
                    t->yBase = base;
                    t->yEdgeHead = &base[-lo];
                    t->minYIndex = lo;
                    t->maxYIndex = hi;
                }
            }
            ++pass;
            if (pass > 1) {
                t->freeMemBlockMaxCount = 0;
                AllocFreeNodes(t);
                t->baseAddr = 0;
                if (xDropOut != 3)
                    Make2ndDegreeEdgeList(t);
                else
                    Make3rdDegreeEdgeList(t);
                return t;
            }
            // Both passes always reload the second (y) bounds after the first one.
            if (pass == 1) {
                hi = t->outlineYMax;
                lo = t->outlineYMin;
            }
        }
    }
}

// @ 0x008c9000
void MakeBits(tsiScanConv* t, char xWeightIsOne, char omitBitMap, FF_GetCacheMemoryPtr funcptr, void* theCache, int bitRange255, uint8* remapBits, int emboldenDir)
{
    (void)xWeightIsOne;
    unsigned char greyScaleLevel = t->greyScaleLevel;
    long xmin, xmax, ymin, ymax;
    long left, right, top, bottom, width, height, rowBytes, N;
    long xmid, ymid;
    long y, x;
    uint8* baseAddr;

    if (t->scanBBoxIsComputed == 0)
        ComputeScanBBox(t);

    xmin = t->xminSC;
    if (emboldenDir == 1)
        xmin -= 64;
    xmax = t->xmaxSC;
    ymin = t->yminSC;
    ymax = t->ymaxSC;
    if (emboldenDir == 2)
        ymin -= 64;
    xmid = (xmax + xmin) >> 1;
    ymid = (ymax + ymin) >> 1;

    t->fTop26Dot6 = ymax + 64;
    t->fLeft26Dot6 = xmin;
    t->right = right = (xmax + 64) >> 6;
    t->left = left = xmin >> 6;
    t->top = top = ymin >> 6;
    t->bottom = bottom = (ymax + 64) >> 6;
    width = right - left;
    height = bottom - top;
    if (greyScaleLevel == 0)
        rowBytes = (width + 7) / 8;
    else
        rowBytes = width;
    t->rowBytes = rowBytes;
    t->baseAddr = 0;
    t->internal_baseAddr = 0;
    if (omitBitMap)
        return;

    N = rowBytes * height;
    baseAddr = 0;
    if (funcptr != 0)
        baseAddr = funcptr(theCache, N);
    if (funcptr == 0 || baseAddr == 0) {
        baseAddr = tsi_FastAllocN(t->mem, N, T2K_SCAN_BITMAP);
        t->internal_baseAddr = 1;
    }
    t->baseAddr = baseAddr;
    {
        long i, n4 = N >> 2;
        long* lp = (long*)baseAddr;
        for (i = 0; i < n4; i++)
            lp[i] = 0;
        for (i <<= 2; i < N; i++)
            baseAddr[i] = 0;
    }

    if (t->minYIndex <= t->maxYIndex && t->maxYIndex >= bottom)
        t->maxYIndex = bottom - 1;

    if (greyScaleLevel > 0) {
        long heightM1 = height - 1;
        uint8* rowPtr = baseAddr + (heightM1 - t->minYIndex + top) * rowBytes - left;

        // horizontal coverage
        for (y = t->minYIndex; y <= t->maxYIndex; y++, rowPtr -= rowBytes) {
            T2KInterSectType* p = t->yEdgeHead[y];
            if (p == 0)
                continue;
            T2KInterSectType* q = p->next;
            int winding = 0;
            for (;;) {
                long c1 = p->coordinate25Dot6_flag1;
                long c2 = q->coordinate25Dot6_flag1;
                winding += ((c2 & 1) + (c1 & 1)) * 2 - 2;
                while (winding != 0) {
                    q = q->next;
                    c2 = q->coordinate25Dot6_flag1;
                    winding += (c2 & 1) * 2 - 1;
                }
                long x1 = c1 >> 1;
                long x2 = c2 >> 1;
                long ix1 = x1 >> 6;
                long ix2 = x2 >> 6;
                if (ix1 == ix2) {
                    rowPtr[ix1] += (uint8)(((x2 & 63) - (x1 & 63)) * 2);
                } else {
                    rowPtr[ix1] += (uint8)((63 - (x1 & 63)) * 2);
                    ix1++;
                    if (ix1 < ix2 && ((long)(rowPtr + ix1) & 1)) {
                        rowPtr[ix1] = 126;
                        ix1++;
                    }
                    for (; ix1 < ix2; ix1 += 2)
                        *(unsigned short*)(rowPtr + ix1) = 0x7e7e;
                    rowPtr[ix2] = (uint8)((x2 & 63) * 2);
                }
                p = q->next;
                if (p == 0)
                    break;
                q = p->next;
                if (q == 0)
                    break;
            }
        }

        // vertical coverage
        long col = t->minXIndex - left;
        for (x = t->minXIndex; x <= t->maxXIndex; x++, col++) {
            T2KInterSectType* p = t->xEdgeHead[x];
            uint8* pending = 0;
            uint8 acc = 0;
            if (p == 0)
                continue;
            T2KInterSectType* q = p->next;
            int winding = 0;
            for (;;) {
                long c1 = p->coordinate25Dot6_flag1;
                long c2 = q->coordinate25Dot6_flag1;
                winding += ((c2 & 1) + (c1 & 1)) * 2 - 2;
                while (winding != 0) {
                    q = q->next;
                    c2 = q->coordinate25Dot6_flag1;
                    winding += (c2 & 1) * 2 - 1;
                }
                long y1 = c1 >> 1;
                long y2 = c2 >> 1;
                long iy1 = y1 >> 6;
                long iy2 = y2 >> 6;
                long off = (heightM1 - iy1 + top) * rowBytes + col;
                if (pending != 0 && pending != baseAddr + off) {
                    *pending = MixGrey(*pending, acc);
                    acc = 0;
                }
                if (iy1 == iy2) {
                    acc += (uint8)(((y2 & 63) - (y1 & 63)) * 2);
                    pending = baseAddr + off;
                } else {
                    acc += (uint8)((63 - (y1 & 63)) * 2);
                    baseAddr[off] = MixGrey(baseAddr[off], acc);
                    pending = baseAddr + (heightM1 - iy2 + top) * rowBytes + col;
                    acc = (uint8)((y2 & 63) * 2);
                }
                p = q->next;
                if (p == 0)
                    break;
                q = p->next;
                if (q == 0)
                    break;
            }
            if (pending != 0)
                *pending = MixGrey(*pending, acc);
        }

        if (bitRange255) {
            for (long i = 0; i < N; i++)
                baseAddr[i] = (uint8)((baseAddr[i] << 1) + (baseAddr[i] >> 5));
        } else if (remapBits != 0) {
            for (long i = 0; i < N; i++)
                baseAddr[i] = remapBits[baseAddr[i]];
        }
        return;
    }

    // mono fill
    {
        uint8* rowPtr = baseAddr + (height - t->maxYIndex + top - 1) * rowBytes;
        for (y = t->maxYIndex; y >= t->minYIndex; y--, rowPtr += rowBytes) {
            T2KInterSectType* p = t->yEdgeHead[y];
            if (p == 0)
                continue;
            T2KInterSectType* q = p->next;
            int winding = 0;
            for (;;) {
                long c1 = p->coordinate25Dot6_flag1;
                long c2 = q->coordinate25Dot6_flag1;
                winding += ((c2 & 1) + (c1 & 1)) * 2 - 2;
                while (winding != 0) {
                    q = q->next;
                    c2 = q->coordinate25Dot6_flag1;
                    winding += (c2 & 1) * 2 - 1;
                }
                long ix1 = (c1 + 62) >> 7;
                long ix2 = (c2 + 64) >> 7;
                if (ix1 < ix2) {
                    ix1 -= left;
                    ix2 += -1 - left;
                    long b1 = ix1 >> 3;
                    long b2 = ix2 >> 3;
                    uint8 mask = (uint8)(0xff >> (ix1 & 7));
                    if (b1 == b2) {
                        rowPtr[b1] |= mask & (uint8)(0xff80 >> (ix2 & 7));
                    } else {
                        rowPtr[b1] |= mask;
                        b1++;
                        if (b1 < b2 && ((long)(rowPtr + b1) & 1)) {
                            rowPtr[b1] = 0xff;
                            b1++;
                        }
                        for (; b1 < b2; b1 += 2)
                            *(unsigned short*)(rowPtr + b1) = 0xffff;
                        rowPtr[b2] = (uint8)(0xff80 >> (ix2 & 7));
                    }
                }
                p = q->next;
                if (p == 0)
                    break;
                q = p->next;
                if (q == 0)
                    break;
            }
        }
    }

    // x dropout control: horizontal spans narrower than a pixel that set no pixel
    if (t->xDropOutControl) {
        int weDidDropouts = 0;
        long rowOff = (height - t->minYIndex + top - 1) * rowBytes;
        long rowStep = -rowBytes;
        for (y = t->minYIndex; y <= t->maxYIndex; y++, rowOff += rowStep) {
            T2KInterSectType* p = t->yEdgeHead[y];
            T2KInterSectType* q;
            if (p == 0 || (q = p->next) == 0)
                continue;
            int winding = 0;
            for (;;) {
                long c1 = p->coordinate25Dot6_flag1;
                long c2 = q->coordinate25Dot6_flag1;
                winding += ((c2 & 1) + (c1 & 1)) * 2 - 2;
                while (winding != 0) {
                    q = q->next;
                    c2 = q->coordinate25Dot6_flag1;
                    winding += (c2 & 1) * 2 - 1;
                }
                long x2 = c2 >> 1;
                long x1 = c1 >> 1;
                if (x2 - x1 < 64) {
                    long i1 = ((x2 + x1 - 64) >> 7) - left;
                    long i2 = i1 + 1;
                    if (i1 < 0)
                        i1 = 0;
                    if (i2 >= width)
                        i2 = width - 1;
                    if (!(baseAddr[(i1 >> 3) + rowOff] & (0x80 >> (i1 & 7))) &&
                        !(baseAddr[(i2 >> 3) + rowOff] & (0x80 >> (i2 & 7)))) {
                        long xa = c1 >> 1;
                        long xb = q->coordinate25Dot6_flag1 >> 1;
                        if (t->includeStubs ||
                            !IsStub(y, bottom, t->yEdgeHead, t->xEdgeHead, (xa - 32) >> 6, (xb + 32) >> 6, top)) {
                            if (t->smartDropout) {
                                if (xa > xmid)
                                    xa = (xa + xb - 2) >> 1;
                                else
                                    xa = (xa + xb + 1) >> 1;
                            }
                            xa = (xa >> 6) - left;
                            baseAddr[(xa >> 3) + rowOff] |= (uint8)(0x80 >> (xa & 7));
                            weDidDropouts = 1;
                        }
                    }
                }
                p = q->next;
                if (p == 0)
                    break;
                q = p->next;
                if (q == 0)
                    break;
            }
        }
        t->weDidXDropouts |= weDidDropouts;
    }

    // y dropout control: vertical spans shorter than a pixel that set no pixel
    if (t->yDropOutControl) {
        int weDidDropouts = 0;
        long col = t->minXIndex - left;
        for (x = t->minXIndex; x <= t->maxXIndex; x++, col++) {
            T2KInterSectType* p = t->xEdgeHead[x];
            T2KInterSectType* q;
            if (p == 0 || (q = p->next) == 0)
                continue;
            int winding = 0;
            for (;;) {
                long c1 = p->coordinate25Dot6_flag1;
                long c2 = q->coordinate25Dot6_flag1;
                winding += ((c2 & 1) + (c1 & 1)) * 2 - 2;
                while (winding != 0) {
                    q = q->next;
                    c2 = q->coordinate25Dot6_flag1;
                    winding += (c2 & 1) * 2 - 1;
                }
                long y2 = c2 >> 1;
                long y1 = c1 >> 1;
                if (y2 - y1 < 64) {
                    long i1 = (y2 + y1 - 64) >> 7;
                    long i2 = i1 + 1;
                    if (i1 < top)
                        i1 = top;
                    if (i2 >= bottom)
                        i2 = bottom - 1;
                    uint8 bit = (uint8)(0x80 >> (col & 7));
                    if (!(baseAddr[(height - i1 + top - 1) * rowBytes + (col >> 3)] & bit) &&
                        !(baseAddr[(height - i2 + top - 1) * rowBytes + (col >> 3)] & bit)) {
                        long yb = q->coordinate25Dot6_flag1 >> 1;
                        long ya = c1 >> 1;
                        if (t->includeStubs ||
                            !IsStub(x, right, t->xEdgeHead, t->yEdgeHead, (ya - 32) >> 6, (yb + 32) >> 6, left)) {
                            if (t->smartDropout) {
                                if (ya > ymid)
                                    ya = (ya + yb - 2) >> 1;
                                else
                                    ya = (ya + yb + 1) >> 1;
                            }
                            baseAddr[(height - (ya >> 6) + top - 1) * rowBytes + (col >> 3)] |= bit;
                            weDidDropouts = 1;
                        }
                    }
                }
                p = q->next;
                if (p == 0)
                    break;
                q = p->next;
                if (q == 0)
                    break;
            }
        }
        t->weDidYDropouts |= weDidDropouts;
    }
}

// @ 0x008c9a70
void tsi_DeleteScanConv(tsiScanConv* t)
{
    if (t == 0)
        return;
    if (t->baseAddr != 0) {
        if (t->baseAddr == t->mem->fast_base[T2K_SCAN_BITMAP])
            t->mem->fast_free[T2K_SCAN_BITMAP] = 1;
        else
            tsi_DeAllocMem(t->mem, t->baseAddr);
    }
    FreeAllNodes(t);
    if (t->xBase != t->xBaseBuffer)
        tsi_DeAllocMem(t->mem, t->xBase);
    if (t->yBase != t->yBaseBuffer)
        tsi_DeAllocMem(t->mem, t->yBase);
    tsiMemObject* mem = t->mem;
    if (t == mem->fast_base[T2K_FB_SC])
        mem->fast_free[T2K_FB_SC] = 1;
    else
        tsi_DeAllocMem(mem, t);
}
