// Functions near 0x00fb7720 whose own source file is not known yet.
typedef unsigned char  uint8_t;

#include <math.h>
#include "sse_helpers.h"
static inline float fabsf_impl(float x) { return fabs(x); }

extern void* FUN_00fb65b0(void*, void*, void*);            // 0x00fb65b0

struct TC1 { void QuadReset(int arg); void QuadSetSplit(float p);
             void SetVec2(int* p); void QuadSetHeight(float p);
             void QuadAddRibbonPolys(int* p); };

// 0x00fb7920: SPTerrain/_at_00fb0000.cpp
// A byte string as eastl lays it out; an element of the quad's table holds two of them.
struct QuadString_s00fb7960
{
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
};
struct QuadElem_s00fb7960                        // 0x2c bytes
{
    QuadString_s00fb7960 mFirst;                 // +0x00
    QuadString_s00fb7960 mSecond;                // +0x10
    int                  mRest[3];
};
void operator delete[](void* p);                 // 0x00f47380

// @ 0x00fb7960  free each 0x2c-stride element in [first,last)
void __stdcall FreeQuadRange(QuadElem_s00fb7960* first, QuadElem_s00fb7960* last)
{
    for (; first < last; ++first) {
        char* second = first->mSecond.mpBegin;
        if (first->mSecond.mpCapacity - second > 1 && second != 0)
            operator delete[](second);

        char* head = first->mFirst.mpBegin;
        if (first->mFirst.mpCapacity - head > 1 && head != 0)
            operator delete[](head);
    }
}

// 0x00fb79b0: match/slices/s00fb79b0
struct IQuadObject_s00fb7a60
{
    virtual void v0();
    virtual void Release();                      // +0x04
    virtual void v2();
    virtual void Shutdown();                     // +0x0c
};
struct QuadHolder_s00fb7a60
{
    IQuadObject_s00fb7a60* mpObject;             // +0x00
    int                    mElements[1];         // +0x04 (freed by 0x00fb79b0)
};
void __fastcall FUN_00fb79b0(void* elements);    // 0x00fb79b0

// @ 0x00fb7a60  release the quad element vector then free its storage
void __fastcall QuadReleaseVec(QuadHolder_s00fb7a60* self)
{
    if (self->mpObject != 0) {
        self->mpObject->Shutdown();
        IQuadObject_s00fb7a60* object = self->mpObject;
        if (object != 0) {
            self->mpObject = 0;
            object->Release();
        }
    }
    FUN_00fb79b0(self->mElements);
}

// @ 0x00fb7a90  initialise the quad's scalar parameters and sub-buffers

// Vtable view of the object the quad points at (slot +0x48).
struct IQuadOwner_s00fb7b30
{
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(int arg);
};
struct QuadSplit_s00fb7b30
{
    IQuadOwner_s00fb7b30* mpOwner;               // +0x000
    char  mOther04[0x2c - 4];
    float mSplit;                                // +0x02c
    char  mOther30[0x624 - 0x30];
    float mSplitBias;                            // +0x624
};

// @ 0x00fb7b30  set the quad's split parameter (thiscall, ret 4)
void TC1::QuadSetSplit(float p)
{
    QuadSplit_s00fb7b30* self = (QuadSplit_s00fb7b30*)this;
    float v = (1.0f - p) - self->mSplitBias;
    if (0.001f < fabs(self->mSplit - v)) {
        self->mSplit = v;
        self->mpOwner->v18(2);
    }
}

// @ 0x00fb7b90  return 1 - quad[0x2c]
float __fastcall QuadOneMinusSplit(int self)
{
    return 1.0f - *(float*)((uint8_t*)self + 0x2c);
}

// @ 0x00fb7bd0  store a 2-float pair at +0x610 (thiscall, ret 4)
void TC1::SetVec2(int* p)
{
    int* self = (int*)this;
    *(int*)((uint8_t*)self + 0x610) = p[0];
    *(int*)((uint8_t*)self + 0x614) = p[1];
}

// @ 0x00fb7c70  bilinear sample into a 256x256 RGBA tile (variant A)
void __cdecl SampleTileA(unsigned char* dst, const unsigned char* src, int srcColumn)
{
    for (int i = 0; i < 256; i++) {
        const float f = (float)i * (62.0f / 255.0f);
        const int top = SseFloorToInt(f);
        const float frac = f - (float)top;
        const int row = 63 - top;
        const float c0 = (float)src[((row - 1) * 64 + srcColumn) * 4 + 0] * frac + (float)src[(row * 64 + srcColumn) * 4 + 0] * (1.0f - frac);
        const float c1 = (float)src[(row * 64 + srcColumn) * 4 + 1] * (1.0f - frac) + (float)src[((row - 1) * 64 + srcColumn) * 4 + 1] * frac;
        const float c2 = (float)src[(row * 64 + srcColumn) * 4 + 2] * (1.0f - frac) + (float)src[((row - 1) * 64 + srcColumn) * 4 + 2] * frac;
        const int b0 = SseTruncToInt(c0);
        const int b1 = SseTruncToInt(c1);
        const int b2 = SseTruncToInt(c2);
        for (int column = 0; column < 256; column++) {
            dst[((255 - i) * 256 + column) * 4 + 0] = (unsigned char)b0;
            dst[((255 - i) * 256 + column) * 4 + 1] = (unsigned char)b1;
            dst[((255 - i) * 256 + column) * 4 + 2] = (unsigned char)b2;
            dst[((255 - i) * 256 + column) * 4 + 3] = 0;
        }
    }
}

// @ 0x00fb7dc0  sample a tile with a different edge offset (variant B)
void __cdecl FUN_00fb7dc0(unsigned char* dst, const unsigned char* src, int srcColumn, int column, unsigned char alpha)
{
    for (int i = 0; i < 256; i++) {
        const float f = (float)i * (62.0f / 255.0f);
        const int top = SseFloorToInt(f);
        const float frac = f - (float)top;
        const float c0 = (float)src[((top + 1) * 64 + srcColumn) * 4] * frac + (float)src[(top * 64 + srcColumn) * 4] * (1.0f - frac);
        const float c1 = (float)src[(top * 64 + srcColumn) * 4 + 1] * (1.0f - frac) + (float)src[((top + 1) * 64 + srcColumn) * 4 + 1] * frac;
        const float c2 = (float)src[(top * 64 + srcColumn) * 4 + 2] * (1.0f - frac) + (float)src[((top + 1) * 64 + srcColumn) * 4 + 2] * frac;
        dst[((255 - i) * 256 + column) * 4 + 0] = (unsigned char)SseTruncToInt(c0);
        dst[((255 - i) * 256 + column) * 4 + 1] = (unsigned char)SseTruncToInt(c1);
        dst[((255 - i) * 256 + column) * 4 + 2] = (unsigned char)SseTruncToInt(c2);
        dst[((255 - i) * 256 + column) * 4 + 3] = alpha;
    }
}

// @ 0x00fb7f00  bilinear sample of one column into a 256x256 RGBA tile (variant C)
void __cdecl FUN_00fb7f00(unsigned char* dst, const unsigned char* src, int srcColumn, int column)
{
    for (int i = 0; i < 256; i++) {
        const float f = (float)i * (62.0f / 255.0f);
        const int top = SseFloorToInt(f);
        const float frac = f - (float)top;
        const int p = top * 64 + srcColumn;
        const float c0 = (float)src[p * 4 + 0x100] * frac + (float)src[p * 4] * (1.0f - frac);
        const float c1 = (float)src[p * 4 + 1] * (1.0f - frac) + (float)src[p * 4 + 0x101] * frac;
        const float c2 = (float)src[p * 4 + 2] * (1.0f - frac) + (float)src[p * 4 + 0x102] * frac;
        const float c3 = (float)src[p * 4 + 3] * (1.0f - frac) + (float)src[p * 4 + 0x103] * frac;
        dst[((255 - i) * 256 + column) * 4 + 0] = (unsigned char)SseTruncToInt(c0);
        dst[((255 - i) * 256 + column) * 4 + 1] = (unsigned char)SseTruncToInt(c1);
        dst[((255 - i) * 256 + column) * 4 + 2] = (unsigned char)SseTruncToInt(c2);
        dst[((255 - i) * 256 + column) * 4 + 3] = (unsigned char)SseTruncToInt(c3);
    }
}

// @ 0x00fb8060  replicate rows into the 3x3 neighbourhood of a tile
void __cdecl FUN_00fb8060(unsigned char* pixels, int x)
{
    for (int i = 1; i < 64; i++) {
        for (int y = 0; y < 256 - i * 4; y++) {
            for (int c = 0; c < 4; c++)
                pixels[((255 - y) * 256 + x + i) * 4 + c] = pixels[((255 - y - i * 4) * 256 + x) * 4 + c];
        }
    }
}

// 0x00fb8100  build the full quad tile set (large): no source yet

// @ 0x00fb8410  copy a source sub-buffer, keeping rows aligned
void __cdecl FUN_00fb8410(unsigned char* pixels, int x)
{
    for (int i = 1; i < 64; i++) {
        for (int y = i * 4; y < 256; y++) {
            for (int c = 0; c < 4; c++)
                pixels[((255 - y) * 256 + x - i) * 4 + c] = pixels[((255 - y + i * 4) * 256 + x) * 4 + c];
        }
    }
}

