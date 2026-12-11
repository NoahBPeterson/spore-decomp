// Functions near 0x0080d670 whose own source file is not known yet.
#include <intrin.h>
#include <math.h>
#include <xmmintrin.h>
typedef unsigned char  u8;

typedef int            i32;
typedef float          f32;

int  __fastcall Fun104(void*);                    // 0x104c100

typedef void* (__thiscall *VF0)(void*);
typedef void  (__thiscall *VF0v)(void*);
typedef void* (__thiscall *VF1)(void*, void*);
typedef void  (__thiscall *VF1v)(void*, void*);
typedef void* (__thiscall *VF1a)(void*, void*, void*);
typedef void  (__thiscall *VF2v)(void*, void*, void*, int);
typedef void  (__thiscall *VF3v)(void*, void*, void*, void*, void*);

struct Vec2 {
    f32 x, y;
    Vec2() {}
    Vec2(f32 a, f32 b) : x(a), y(b) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};

typedef void  (__thiscall *VFtf)(void*, void*, Vec2);
static inline void** VT(void* o) { return *(void***)o; }

static inline f32 SseSub(f32 a, f32 b) { return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static inline f32 SseMul(f32 a, f32 b) { return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(a), _mm_set_ss(b))); }
static inline f32 SseDiv(f32 a, f32 b) { return _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(a), _mm_set_ss(b))); }

struct Layered {
    u8  pad0[8];
    void* renderer;  // +0x8
    void** vBegin;   // +0xc
    void** vEnd;     // +0x10
    void** v2Begin;  // +0x14
    void** v2End;    // +0x18
    u8  pad1c[0x10];          // +0x1c..+0x2b
    u8  modelTransform[0x10]; // +0x2c..+0x3b
    void* obj3c;     // +0x3c
    u8  pad40[4];
    u8  bits44[0x1c]; // +0x44..+0x5f
    u8  pad60[4];     // +0x60..+0x63
    f32 rectMinX;     // +0x64
    f32 rectMinY;     // +0x68
    f32 rectMaxX;     // +0x6c
    f32 rectMaxY;     // +0x70
    u8  flag74;       // +0x74
    u8  flag75;       // +0x75
    u8  flag76;       // +0x76
    u8  pad77;        // +0x77
    u8  flag78;       // +0x78
    u8  pad79[0x1cc - 0x79];
    u8  flag1cc;     // +0x1cc
    u8  pad1d4[0x1d4 - 0x1cd];
    i32 r1d4;        // +0x1d4
    i32 r1d8;        // +0x1d8
    i32 r1dc;        // +0x1dc
    i32 r1e0;        // +0x1e0
    u8  entries1e4[0x24c - 0x1e4];  // 6 * 0x14
    u8  flag24c;     // +0x24c
    u8  pad250[0x250 - 0x24d];
    void* p250;      // +0x250
    void* p254;      // +0x254
    void* p258;      // +0x258
    void* p25c;      // +0x25c
    void* p260;      // +0x260

    u8*  Method810(void* win);            // 0x80d810
    void MethodDA50(void* param, void*, void*, void*, void*); // 0x80da50
    void ReleaseAll();                    // 0x80dbb0
    void MethodDC50(int);                 // 0x80dc50
    void* MethodDC90();                   // 0x80dc90
    int  MethodDD50();                    // 0x80dd50
    void SetObj(void* p, u8 b);           // 0x80dda0
    void RenderEnd();                     // 0x80de20
    void* CameraLocZoom(void* outVec3, float* outZoom); // 0x80dfe0
    bool RenderBegin(int id);             // 0x80e270
};

struct Win_80d670 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void* GetText();  // +0x4c
};

// @ 0x0080d6d0
extern "C" u8 __cdecl FUN_0080d6d0(void* p, u8* p2) throw(...)
{
    void* x;
    int v = (p != 0 && (x = ((Win_80d670*)p)->GetText()) != 0) ? Fun104(x) : 0;
    if (*(i32*)(p2 + 4) > v) *(i32*)(p2 + 4) = v;
    if (*(i32*)(p2 + 8) < v) *(i32*)(p2 + 8) = v;
    return *p2;
}

// @ 0x0080d710  SP::Renderer
void __stdcall FUN_0080d710(void* a, void* b, u8 c);

