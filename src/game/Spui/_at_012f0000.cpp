// src/game/Spui/_at_012f0000.cpp -- migrated from slice(s) s012b4a70, s012f64e0
// Dynamic initializers and global-config writers.  Each function keeps its '// @ 0xVA' marker.

// ---- items of slice s012b4a70 (SetColor_* globals) ----
struct Matrix3_s00401490;
Matrix3_s00401490 * Matrix3_SetIdentity(Matrix3_s00401490 *);
struct Matrix3_s00401490;
Matrix3_s00401490 * Matrix3_SetZero(Matrix3_s00401490 *);
struct Matrix4_s004015f0;
Matrix4_s004015f0 * Matrix4_SetIdentity(Matrix4_s004015f0 *);
struct Matrix4_s004015f0;
Matrix4_s004015f0 * Matrix4_SetZero(Matrix4_s004015f0 *);
struct Vector2_s00401160;
Vector2_s00401160 * Vector2_SetOne(Vector2_s00401160 *);
struct Vector2_s00401160;
Vector2_s00401160 * Vector2_SetZero(Vector2_s00401160 *);
extern "C" char g_164b200[];
extern "C" char g_164b204[];
extern "C" char g_164b208[];
extern "C" char g_164b26c[];
extern "C" char g_164b270[];
extern "C" char g_164b274[];
extern "C" char g_164b278[];
extern "C" char g_164b2c4[];
extern "C" char g_164b2c8[];
extern "C" char g_164b2cc[];
extern "C" char g_164b330[];
extern "C" char g_164b334[];
extern "C" char g_164b338[];
extern "C" char g_164b33c[];
extern "C" char g_164b378[];
extern "C" char g_164b37c[];
extern "C" char g_164b380[];
extern "C" char g_164b394[];
extern "C" char g_164b398[];
extern "C" char g_164b39c[];
extern "C" char g_164b3e4[];
extern "C" char g_164b3e8[];
extern "C" char g_164b3ec[];
extern "C" char g_164b448[];
extern "C" char g_164b44c[];
extern "C" char g_164b450[];
extern "C" char g_164b454[];
extern "C" char g_164b4b8[];
extern "C" char g_164b4bc[];
extern "C" char g_164b4c0[];
extern "C" char g_164b4c4[];
extern "C" char g_164b4c8[];
extern "C" char g_164b4cc[];
extern "C" char g_164b4d0[];
extern "C" char g_164b4d4[];
extern "C" char g_164b4d8[];
extern "C" char g_164b4dc[];
extern "C" char g_164b504[];
extern "C" char g_164b508[];
extern "C" char g_164b50c[];

struct UintArray {
    UintArray* Self();                                                           // 0x00572590
};

extern float const kOne;                    // 0x01485720  common "1.0" scale
struct DefaultVector3_s012b4a70 {
    float x, y, z;
    DefaultVector3_s012b4a70* Self();         // 0x00572590, returns this
};
extern DefaultVector3_s012b4a70 g_DefaultVector_0164b298; // 0x0164b298
struct DefaultVector4_s012b4a70 {
    float x, y, z, w;
    DefaultVector4_s012b4a70* Self();         // 0x00572590, returns this
};
extern DefaultVector4_s012b4a70 g_DefaultColor_0164b2a4;  // 0x0164b2a4
extern "C" float g_fHalf;                  // 0x01471064

// ---- items of slice s012f64e0 (init_* globals) ----
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28
extern "C" char g_164b210[];
extern "C" char g_164b25c[];
extern "C" char g_164b260[];
extern "C" char g_164b264[];
extern "C" char g_164b268[];
extern "C" char g_164b28c[];
extern "C" char g_164b290[];
extern "C" char g_164b294[];
extern "C" char g_164b2d0[];
extern "C" char g_164b35c[];
extern "C" char g_164b360[];
extern "C" char g_164b364[];
extern "C" char g_164b368[];
extern "C" char g_164b384[];
extern "C" char g_164b388[];
extern "C" char g_164b38c[];
extern "C" char g_164b390[];
extern "C" char g_164b3a0[];
extern "C" char g_164b3f0[];
extern "C" char g_164b400[];
extern "C" char g_164b404[];
extern "C" char g_164b408[];
extern "C" char g_164b40c[];
extern "C" char g_164b42c[];
extern "C" char g_164b430[];
extern "C" char g_164b434[];
extern "C" char g_164b438[];
extern "C" char g_164b45c[];
extern "C" char g_164b460[];
extern "C" char g_164b468[];
extern "C" char g_164b4e0[];
extern "C" char g_164b4e4[];
extern "C" char g_164b4e8[];
extern "C" char g_164b4ec[];
extern "C" char g_164b4f0[];
extern "C" char g_164f018[];
extern "C" char g_164f03c[];
extern unsigned int g_016514ec;             // 0x016514ec
extern "C" char g_16679d0[];

typedef unsigned int uint32_t;

// Global object whose "lock/bootstrap" member is called before the stores
// (FUN_00572590 / FUN_00402ab0).
struct GlobalLock {
    void bootstrap();          // FUN_00572590
    void bootstrapMatrix();    // FUN_00402ab0
};

// Opaque constructors writing into a caller-provided buffer.

struct Vector2f { float x, y; };
struct Vector4f {
    float x, y, z, w;
    void Set(float ax, float ay, float az, float aw)
    {
        x = ax;
        y = ay;
        z = az;
        w = aw;
    }
};
struct Mat3 { uint32_t d[9]; };
struct Mat4 { uint32_t d[16]; };

extern float g_13eb188;  // 0x3e991687
extern float g_13eb184;  // 0x3f1645a2
extern float g_13eb180;  // 0x3de978d5
extern float g_13eb194;
extern float g_13eb190;
extern float g_13eb18c;

extern "C" int atexit(void (__cdecl*)());

extern void __stdcall f_013c0300();
extern void FUN_013c08c0(void);
extern void FUN_013c0930(void);
extern void FUN_013c0940(void);
extern void f_013c0ba0(void);
extern void f_013c0c00(void);
extern void f_013c0c50(void);

extern void* EAAlloc(unsigned int size, void* name, int a, int b, const char* file, int line);
#include "../UTFSpore_Win32/FixedPoolAllocator.h"
namespace EA { namespace Trace {
extern "C" void* GetDefaultAllocatorX() throw(...);        // 0x00925cb0
} }

struct KeyVec { int* mpBegin; int* mpEnd; int* mpCapacity; };
extern KeyVec g_keyVec;                 // 0x0164e9f8: begin, end (0x164e9fc), capacity (0x164ea00)

namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace RT2 {
struct RWordBreakEntryArray {
    unsigned int mnBegin;
    unsigned int mnEnd;
    unsigned int mnCapacity;
    EA::Allocator::ICoreAllocator* mpAllocator;
    unsigned int mnReserved10;
};
extern RWordBreakEntryArray gWordBreakDictionaryEntries;   // 0x01651994
struct RWordBreakDictionary {
    void* mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    float mfLoadFactor;
    float mfGrowthFactor;
    unsigned int mnReserved14;
    EA::Allocator::ICoreAllocator* mpAllocator;
    unsigned int mnReserved1c;
};
extern RWordBreakDictionary gWordBreakDictionary;          // 0x016519ac
}

// Type-registry entry layout (stride 0x18).
struct TypeRegEntry {
    void* f0;       // +0x00
    int   f1;       // +0x04
    short f2;       // +0x08
    short f3;       // +0x0a
    int   f4;       // +0x0c
    int   f5;       // +0x10
    int   f6;       // +0x14
};


struct C0 { void m(); };
struct SetMode { void SetMode2(int); };

extern "C" void __declspec(dllimport) __stdcall InitializeCriticalSection(void* cs);

// named globals for the /Od type-registry initializers (from slice s012f64e0_od)
extern void* sPrevBehaviorWorld;            // 0x0164b410

// @ 0x012f61e0
void __cdecl SetColor_1()
{
    ((UintArray*)g_164b394)->Self();
    float one = kOne;
    *(float*)g_164b394 = one;
    *(float*)g_164b398 = one;
    *(float*)g_164b39c = one;
}

// @ 0x012f6210
void __cdecl SetColor_2()
{
    ((UintArray*)g_164b200)->Self();
    *(float*)g_164b200 = 0.0f;
    *(float*)g_164b204 = 0.0f;
    *(float*)g_164b208 = 0.0f;
}

// @ 0x012f6240
void __cdecl SetColor_3()
{
    ((UintArray*)g_164b3e4)->Self();
    *(float*)g_164b3e4 = kOne;
    *(float*)g_164b3e8 = 0.0f;
    *(float*)g_164b3ec = 0.0f;
}

// @ 0x012f6270
void __cdecl SetColor_4()
{
    g_DefaultVector_0164b298.Self();
    float zero4 = 0.0f;
    g_DefaultVector_0164b298.x = zero4;
    float one4 = kOne;
    g_DefaultVector_0164b298.y = one4;
    g_DefaultVector_0164b298.z = zero4;
}

// @ 0x012f62a0
void __cdecl SetColor_5()
{
    ((UintArray*)g_164b4b8)->Self();
    *(float*)g_164b4b8 = 0.0f;
    *(float*)g_164b4bc = 0.0f;
    *(float*)g_164b4c0 = kOne;
}

// @ 0x012f62d0
void __cdecl SetColor_6()
{
    ((UintArray*)g_164b378)->Self();
    float one = kOne;
    float zero = 0.0f;
    *(float*)g_164b378 = one;
    *(float*)g_164b37c = zero;
    *(float*)g_164b380 = one;
}

// @ 0x012f6300
void __cdecl SetColor_7()
{
    ((UintArray*)g_164b4d4)->Self();
    float one = kOne;
    *(float*)g_164b4d4 = one;
    *(float*)g_164b4d8 = one;
    *(float*)g_164b4dc = 0.0f;
}

// @ 0x012f6330
void __cdecl SetColor_8()
{
    ((UintArray*)g_164b504)->Self();
    *(float*)g_164b504 = 0.0f;
    float one = kOne;
    *(float*)g_164b508 = one;
    *(float*)g_164b50c = one;
}

// @ 0x012f6360
void __cdecl SetColor_9()
{
    ((UintArray*)g_164b2c4)->Self();
    *(float*)g_164b2c4 = kOne;
    *(float*)g_164b2c8 = g_fHalf;
    *(float*)g_164b2cc = 0.0f;
}

// @ 0x012f63a0
void __cdecl SetColor_10()
{
    ((UintArray*)g_164b4c4)->Self();
    float one = kOne;
    *(float*)g_164b4c4 = one;
    *(float*)g_164b4c8 = one;
    *(float*)g_164b4cc = one;
    *(float*)g_164b4d0 = one;
}

// @ 0x012f63e0
void __cdecl SetColor_11()
{
    ((UintArray*)g_164b330)->Self();
    *(float*)g_164b330 = 0.0f;
    *(float*)g_164b334 = 0.0f;
    *(float*)g_164b338 = 0.0f;
    *(float*)g_164b33c = kOne;
}

// @ 0x012f6420
void __cdecl SetColor_12()
{
    ((UintArray*)g_164b26c)->Self();
    float one = kOne;
    *(float*)g_164b26c = one;
    *(float*)g_164b270 = 0.0f;
    *(float*)g_164b274 = 0.0f;
    *(float*)g_164b278 = one;
}

// @ 0x012f6460
void __cdecl SetColor_13()
{
    g_DefaultColor_0164b2a4.Self();
    g_DefaultColor_0164b2a4.x = 0.0f;
    g_DefaultColor_0164b2a4.y = kOne;
    g_DefaultColor_0164b2a4.z = 0.0f;
    g_DefaultColor_0164b2a4.w = kOne;
}

// @ 0x012f64a0
void __cdecl SetColor_14()
{
    ((UintArray*)g_164b448)->Self();
    *(float*)g_164b448 = 0.0f;
    *(float*)g_164b44c = 0.0f;
    float one = kOne;
    *(float*)g_164b450 = one;
    *(float*)g_164b454 = one;
}

// @ 0x012f64e0
void init_164b42c()
{
    ((GlobalLock*)g_164b42c)->bootstrap();
    *(float*)g_164b42c = 1.0f;
    *(float*)g_164b430 = 0.0f;
    *(float*)g_164b434 = 1.0f;
    *(float*)g_164b438 = 1.0f;
}

// @ 0x012f6520
void init_164b400()
{
    ((GlobalLock*)g_164b400)->bootstrap();
    *(float*)g_164b400 = 1.0f;
    *(float*)g_164b404 = 1.0f;
    *(float*)g_164b408 = 0.0f;
    *(float*)g_164b40c = 1.0f;
}

// @ 0x012f6560
void init_164b384()
{
    ((GlobalLock*)g_164b384)->bootstrap();
    *(float*)g_164b384 = 0.0f;
    *(float*)g_164b388 = 1.0f;
    *(float*)g_164b38c = 1.0f;
    *(float*)g_164b390 = 1.0f;
}

// @ 0x012f65a0
void init_164b3f0()
{
    ((GlobalLock*)g_164b3f0)->bootstrap();
    ((Vector4f*)g_164b3f0)->Set(1.0f, 0.5f, 0.0f, 1.0f);
}

// @ 0x012f65e0
void init_164b25c()
{
    ((GlobalLock*)g_164b25c)->bootstrap();
    *(float*)g_164b25c = 1.0f;
    *(float*)g_164b260 = 1.0f;
    *(float*)g_164b264 = 1.0f;
    *(float*)g_164b268 = 0.0f;
}

// @ 0x012f6620
void init_164b35c()
{
    ((GlobalLock*)g_164b35c)->bootstrap();
    *(float*)g_164b35c = 0.0f;
    *(float*)g_164b360 = 0.0f;
    *(float*)g_164b364 = 0.0f;
    *(float*)g_164b368 = 0.0f;
}

// @ 0x012f6650
void init_164b28c()
{
    ((GlobalLock*)g_164b28c)->bootstrap();
    *(float*)g_164b28c = g_13eb188;
    *(float*)g_164b290 = g_13eb184;
    *(float*)g_164b294 = g_13eb180;
}

// @ 0x012f6690
void init_164b4e8()
{
    ((GlobalLock*)g_164b4e8)->bootstrap();
    *(float*)g_164b4e8 = g_13eb194;
    *(float*)g_164b4ec = g_13eb190;
    *(float*)g_164b4f0 = g_13eb18c;
}

// @ 0x012f66f0
void init_164b4e0()
{
    Vector2f v;
    Vector2_SetZero((Vector2_s00401160 *)&v);
    ((GlobalLock*)g_164b4e0)->bootstrap();
    *(float*)g_164b4e0 = v.x;
    *(float*)g_164b4e4 = v.y;
}

// @ 0x012f6730
void init_164b45c()
{
    Vector2f v;
    Vector2_SetOne((Vector2_s00401160 *)&v);
    ((GlobalLock*)g_164b45c)->bootstrap();
    *(float*)g_164b45c = v.x;
    *(float*)g_164b460 = v.y;
}

// @ 0x012f6b40
void init_164b3a0()
{
    Mat3 m;
    Matrix3_SetIdentity((Matrix3_s00401490 *)&m);
    ((GlobalLock*)g_164b3a0)->bootstrapMatrix();
    *(Mat3*)g_164b3a0 = m;
}

// @ 0x012f6b80
void init_164b210()
{
    Mat3 m;
    Matrix3_SetZero((Matrix3_s00401490 *)&m);
    ((GlobalLock*)g_164b210)->bootstrapMatrix();
    *(Mat3*)g_164b210 = m;
}

// @ 0x012f6bc0
void init_164b468()
{
    Mat4 m;
    Matrix4_SetIdentity((Matrix4_s004015f0 *)&m);
    ((GlobalLock*)g_164b468)->bootstrapMatrix();
    *(Mat4*)g_164b468 = m;
}

// @ 0x012f6c00
void init_164b2d0()
{
    Mat4 m;
    Matrix4_SetZero((Matrix4_s004015f0 *)&m);
    ((GlobalLock*)g_164b2d0)->bootstrapMatrix();
    *(Mat4*)g_164b2d0 = m;
}

// @ 0x012f6d30
void init_164b410()
{
    sPrevBehaviorWorld = 0;
    atexit((void (__cdecl*)())&f_013c0300);
}

// One element of g_keyVec. It has no constructor: the vector is filled with copies of one value-initialised element.
struct KeyVecElement_012fdc00 { int mValue; };

// @ 0x012fdc00
void init_164e9f8()
{
    void* p = EAAlloc(0x40, (void*)"UI", 0, 0,
                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    g_keyVec.mpBegin = (int*)p;
    g_keyVec.mpCapacity = (int*)((char*)p + 0x40);
    const KeyVecElement_012fdc00 empty = KeyVecElement_012fdc00();
    KeyVecElement_012fdc00*& elements = (KeyVecElement_012fdc00*&)g_keyVec.mpBegin;
    elements[0] = empty;
    elements[1] = empty;
    elements[2] = empty;
    elements[3] = empty;
    elements[4] = empty;
    elements[5] = empty;
    elements[6] = empty;
    elements[7] = empty;
    elements[8] = empty;
    elements[9] = empty;
    elements[10] = empty;
    elements[11] = empty;
    elements[12] = empty;
    elements[13] = empty;
    elements[14] = empty;
    elements[15] = empty;
    g_keyVec.mpEnd = g_keyVec.mpBegin + 16;
    atexit(&FUN_013c08c0);
}

// @ 0x012fede0
void init_164f018()
{
    EA::Allocator::FixedPoolAllocator* pool = reinterpret_cast<EA::Allocator::FixedPoolAllocator*>(g_164f018);
    pool->FixedPoolAllocator::FixedPoolAllocator(
        static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX()), 0x20, 0x14);
    atexit(&FUN_013c0930);
}

// @ 0x012fee10
void init_164f03c()
{
    EA::Allocator::FixedPoolAllocator* pool = reinterpret_cast<EA::Allocator::FixedPoolAllocator*>(g_164f03c);
    pool->FixedPoolAllocator::FixedPoolAllocator(
        static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX()), 0x80, 0x14);
    atexit(&FUN_013c0940);
}

// @ 0x012ffef0
void init_16514ec()
{
    g_016514ec = (unsigned int)EA::Trace::GetDefaultAllocatorX();
}

// @ 0x012fff30
void init_16519ac()
{
    void* a = EA::Trace::GetDefaultAllocatorX();
    RT2::gWordBreakDictionary.mpAllocator = (EA::Allocator::ICoreAllocator*)a;
    RT2::gWordBreakDictionary.mfLoadFactor = 1.0f;
    RT2::gWordBreakDictionary.mfGrowthFactor = 2.0f;
    RT2::gWordBreakDictionary.mnReserved1c = 0;
    RT2::gWordBreakDictionary.mnBucketCount = 1;
    RT2::gWordBreakDictionary.mpBucketArray = eastl::gpEmptyBucketArray;
    RT2::gWordBreakDictionary.mnElementCount = 0;
    RT2::gWordBreakDictionary.mnReserved14 = 0;
    atexit(&f_013c0c00);
}

// @ 0x012fff90
void init_1651994()
{
    void* a = EA::Trace::GetDefaultAllocatorX();
    RT2::gWordBreakDictionaryEntries.mnBegin = 0;
    RT2::gWordBreakDictionaryEntries.mnEnd = 0;
    RT2::gWordBreakDictionaryEntries.mnCapacity = 0;
    RT2::gWordBreakDictionaryEntries.mpAllocator = (EA::Allocator::ICoreAllocator*)a;
    RT2::gWordBreakDictionaryEntries.mnReserved10 = 0;
    atexit(&f_013c0ba0);
}

// @ 0x012fffc0
void init_16679d0()
{
    InitializeCriticalSection((void*)g_16679d0);
    atexit(&f_013c0c50);
}

// Globals this file owns
float g_13eb180 = 0.114f;   // 0x013eb180
float g_13eb184 = 0.587f;   // 0x013eb184
float g_13eb188 = 0.299f;   // 0x013eb188
float g_13eb18c = 0.082f;   // 0x013eb18c
float g_13eb190 = 0.6094f;   // 0x013eb190
float g_13eb194 = 0.3086f;   // 0x013eb194
DefaultVector3_s012b4a70 g_DefaultVector_0164b298;   // 0x0164b298
DefaultVector4_s012b4a70 g_DefaultColor_0164b2a4;   // 0x0164b2a4
extern "C" char g_164b200[4] = {0};   // 0x0164b200
extern "C" char g_164b204[4] = {0};   // 0x0164b204
extern "C" char g_164b208[8] = {0};   // 0x0164b208
extern "C" char g_164b210[36] = {0};   // 0x0164b210
extern "C" char g_164b25c[4] = {0};   // 0x0164b25c
extern "C" char g_164b260[4] = {0};   // 0x0164b260
extern "C" char g_164b264[4] = {0};   // 0x0164b264
extern "C" char g_164b268[4] = {0};   // 0x0164b268
extern "C" char g_164b26c[4] = {0};   // 0x0164b26c
extern "C" char g_164b270[4] = {0};   // 0x0164b270
extern "C" char g_164b274[4] = {0};   // 0x0164b274
extern "C" char g_164b278[4] = {0};   // 0x0164b278
extern "C" char g_164b28c[4] = {0};   // 0x0164b28c
extern "C" char g_164b290[4] = {0};   // 0x0164b290
extern "C" char g_164b294[4] = {0};   // 0x0164b294
extern "C" char g_164b2c4[4] = {0};   // 0x0164b2c4
extern "C" char g_164b2c8[4] = {0};   // 0x0164b2c8
extern "C" char g_164b2cc[4] = {0};   // 0x0164b2cc
extern "C" char g_164b2d0[64] = {0};   // 0x0164b2d0
extern "C" char g_164b330[4] = {0};   // 0x0164b330
extern "C" char g_164b334[4] = {0};   // 0x0164b334
extern "C" char g_164b338[4] = {0};   // 0x0164b338
extern "C" char g_164b33c[4] = {0};   // 0x0164b33c
extern "C" char g_164b35c[4] = {0};   // 0x0164b35c
extern "C" char g_164b360[4] = {0};   // 0x0164b360
extern "C" char g_164b364[4] = {0};   // 0x0164b364
extern "C" char g_164b368[4] = {0};   // 0x0164b368
extern "C" char g_164b378[4] = {0};   // 0x0164b378
extern "C" char g_164b37c[4] = {0};   // 0x0164b37c
extern "C" char g_164b380[4] = {0};   // 0x0164b380
extern "C" char g_164b384[4] = {0};   // 0x0164b384
extern "C" char g_164b388[4] = {0};   // 0x0164b388
extern "C" char g_164b38c[4] = {0};   // 0x0164b38c
extern "C" char g_164b390[4] = {0};   // 0x0164b390
extern "C" char g_164b394[4] = {0};   // 0x0164b394
extern "C" char g_164b398[4] = {0};   // 0x0164b398
extern "C" char g_164b39c[4] = {0};   // 0x0164b39c
extern "C" char g_164b3a0[36] = {0};   // 0x0164b3a0
extern "C" char g_164b3e4[4] = {0};   // 0x0164b3e4
extern "C" char g_164b3e8[4] = {0};   // 0x0164b3e8
extern "C" char g_164b3ec[4] = {0};   // 0x0164b3ec
extern "C" char g_164b3f0[4] = {0};   // 0x0164b3f0
extern "C" char g_164b400[4] = {0};   // 0x0164b400
extern "C" char g_164b404[4] = {0};   // 0x0164b404
extern "C" char g_164b408[4] = {0};   // 0x0164b408
extern "C" char g_164b40c[4] = {0};   // 0x0164b40c
extern "C" char g_164b42c[4] = {0};   // 0x0164b42c
extern "C" char g_164b430[4] = {0};   // 0x0164b430
extern "C" char g_164b434[4] = {0};   // 0x0164b434
extern "C" char g_164b438[4] = {0};   // 0x0164b438
extern "C" char g_164b448[4] = {0};   // 0x0164b448
extern "C" char g_164b44c[4] = {0};   // 0x0164b44c
extern "C" char g_164b450[4] = {0};   // 0x0164b450
extern "C" char g_164b454[8] = {0};   // 0x0164b454
extern "C" char g_164b45c[4] = {0};   // 0x0164b45c
extern "C" char g_164b460[8] = {0};   // 0x0164b460
extern "C" char g_164b468[64] = {0};   // 0x0164b468
extern "C" char g_164b4b8[4] = {0};   // 0x0164b4b8
extern "C" char g_164b4bc[4] = {0};   // 0x0164b4bc
extern "C" char g_164b4c0[4] = {0};   // 0x0164b4c0
extern "C" char g_164b4c4[4] = {0};   // 0x0164b4c4
extern "C" char g_164b4c8[4] = {0};   // 0x0164b4c8
extern "C" char g_164b4cc[4] = {0};   // 0x0164b4cc
extern "C" char g_164b4d0[4] = {0};   // 0x0164b4d0
extern "C" char g_164b4d4[4] = {0};   // 0x0164b4d4
extern "C" char g_164b4d8[4] = {0};   // 0x0164b4d8
extern "C" char g_164b4dc[4] = {0};   // 0x0164b4dc
extern "C" char g_164b4e0[4] = {0};   // 0x0164b4e0
extern "C" char g_164b4e4[4] = {0};   // 0x0164b4e4
extern "C" char g_164b4e8[3] = {0};   // 0x0164b4e8
extern "C" char g_164b4ec[4] = {0};   // 0x0164b4ec
extern "C" char g_164b4f0[4] = {0};   // 0x0164b4f0
extern "C" char g_164b504[4] = {0};   // 0x0164b504
extern "C" char g_164b508[4] = {0};   // 0x0164b508
extern "C" char g_164b50c[4] = {0};   // 0x0164b50c
extern "C" char g_164f018[34] = {0};   // 0x0164f018
extern "C" char g_164f03c[32] = {0};   // 0x0164f03c
