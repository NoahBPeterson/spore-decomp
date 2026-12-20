// src/game/Spui/_at_012f0000.cpp -- migrated from slice(s) s012b4a70, s012f64e0
// Dynamic initializers and global-config writers.  Each function keeps its '// @ 0xVA' marker.

// ---- items of slice s012b4a70 (SetColor_* globals) ----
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
    void* Self();                                                                // 0x00572590
};

extern float DAT_01485720;                  // 0x01485720  common "1.0" scale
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
extern float DAT_01471064;                  // 0x01471064

// ---- items of slice s012f64e0 (init_* globals) ----
extern "C" char g_154df28[];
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
extern "C" char g_16514ec[];
extern "C" char g_16679d0[];

typedef unsigned int uint32_t;

// Global object whose "lock/bootstrap" member is called before the stores
// (FUN_00572590 / FUN_00402ab0).
struct GlobalLock {
    void bootstrap();          // FUN_00572590
    void bootstrapMatrix();    // FUN_00402ab0
};

// Opaque constructors writing into a caller-provided buffer.
extern void Vector2_SetZero(void* out);      // 0x00401160
extern void Vector2_SetOne(void* out);       // 0x00401190
extern void Matrix3_SetIdentity(void* out);  // 0x00401490
extern void Matrix3_SetZero(void* out);      // 0x00401540
extern void Matrix4_SetIdentity(void* out);  // 0x004015f0
extern void Matrix4_SetZero(void* out);      // 0x00401720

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

extern void FUN_013c0300(void);
extern void FUN_013c08c0(void);
extern void FUN_013c0930(void);
extern void FUN_013c0940(void);
extern void FUN_013c0ba0(void);
extern void FUN_013c0c00(void);
extern void FUN_013c0c50(void);

extern void* EAAlloc(unsigned int size, void* name, int a, int b, const char* file, int line);
extern void* GetDefaultAllocator0();
extern void* __stdcall GetDefaultAllocator2(int a, int b);

struct PtrVec_164e9f8 { int* mpBegin; int* mpEnd; int* mpCapacity; };
extern "C" PtrVec_164e9f8 g_164e9f8;   // 0x0164e9f8: begin, end (0x164e9fc), capacity (0x164ea00)

struct InitVectorStorage {
    void* begin;
    void* end;
    void* capacity;
    void* allocator;
    int state;
};
extern InitVectorStorage g_1651994;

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

struct InitHashTableStorage {
    void* p00;          // +0x00
    int   n04;          // +0x04
    int   n08;          // +0x08
    float f0c;          // +0x0c
    float f10;          // +0x10
    int   n14;          // +0x14
    void* allocator;    // +0x18
    int   n1c;          // +0x1c
};
extern InitHashTableStorage g_16519ac;

struct C0 { void m(); };
struct SetMode { void SetMode2(int); };
struct BufC { void init(void* alloc); };

extern "C" void __declspec(dllimport) __stdcall InitializeCriticalSection(void* cs);

// named globals for the /Od type-registry initializers (from slice s012f64e0_od)
extern "C" char g_14150a8[];
extern "C" char g_141a7fc[];
extern "C" char g_164b410[];
extern "C" char g_15477a4[];
extern "C" char g_15477a8[];
extern "C" char g_15477ac[];
extern "C" char g_15477b0[];
extern "C" char g_15477b4[];
extern "C" char g_15477b8[];
extern "C" char g_15477bc[];
extern "C" char g_15477c0[];
extern "C" char g_15477c4[];
extern "C" char g_15477c8[];
extern "C" char g_15477cc[];
extern "C" char g_15477d0[];
extern "C" char g_15477d4[];
extern "C" char g_15477d8[];
extern "C" char g_15477dc[];
extern "C" char g_15477e0[];
extern "C" char g_15477e4[];
extern "C" char g_15477e8[];
extern "C" char g_15477ec[];
extern "C" char g_15477f0[];
extern "C" char g_15477f4[];
extern "C" char g_15477f8[];
extern "C" char g_15477fc[];
extern "C" char g_1547800[];
extern "C" char g_1547804[];
extern "C" char g_1547808[];
extern "C" char g_154780c[];
extern "C" char g_1547810[];
extern "C" char g_1547814[];
extern "C" char g_1547818[];
extern "C" char g_154781c[];
extern "C" char g_1547820[];
extern "C" char g_1547824[];
extern "C" char g_1547828[];
extern "C" char g_154782c[];
extern "C" char g_1547830[];
extern "C" char g_1547834[];
extern "C" char g_1547838[];
extern "C" char g_154783c[];
extern "C" char g_1547840[];
extern "C" char g_1547844[];
extern "C" char g_1547848[];
extern "C" char g_154784c[];
extern "C" char g_1547850[];
extern "C" char g_1547854[];
extern "C" char g_1547858[];
extern "C" char g_154785c[];
extern "C" char g_1547860[];
extern "C" char g_1547864[];
extern "C" char g_1547868[];
extern "C" char g_154786c[];
extern "C" char g_1547870[];
extern "C" char g_1547874[];
extern "C" char g_1547878[];
extern "C" char g_154787c[];
extern "C" char g_1547880[];
extern "C" char g_1547884[];
extern "C" char g_1547888[];
extern "C" char g_154788c[];
extern "C" char g_1547890[];
extern "C" char g_1547894[];
extern "C" char g_1547898[];
extern "C" char g_154789c[];
extern "C" char g_15478a0[];
extern "C" char g_15478a4[];
extern "C" char g_15478a8[];
extern "C" char g_15478ac[];
extern "C" char g_15478b0[];
extern "C" char g_15478b4[];
extern "C" char g_15478b8[];
extern "C" char g_15478bc[];
extern "C" char g_15478c0[];
extern "C" char g_15478c4[];

// @ 0x012f61e0
void __cdecl SetColor_1()
{
    ((UintArray*)g_164b394)->Self();
    float one = DAT_01485720;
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
    *(float*)g_164b3e4 = DAT_01485720;
    *(float*)g_164b3e8 = 0.0f;
    *(float*)g_164b3ec = 0.0f;
}

// @ 0x012f6270
void __cdecl SetColor_4()
{
    g_DefaultVector_0164b298.Self();
    float zero4 = 0.0f;
    g_DefaultVector_0164b298.x = zero4;
    float one4 = DAT_01485720;
    g_DefaultVector_0164b298.y = one4;
    g_DefaultVector_0164b298.z = zero4;
}

// @ 0x012f62a0
void __cdecl SetColor_5()
{
    ((UintArray*)g_164b4b8)->Self();
    *(float*)g_164b4b8 = 0.0f;
    *(float*)g_164b4bc = 0.0f;
    *(float*)g_164b4c0 = DAT_01485720;
}

// @ 0x012f62d0
void __cdecl SetColor_6()
{
    ((UintArray*)g_164b378)->Self();
    float one = DAT_01485720;
    float zero = 0.0f;
    *(float*)g_164b378 = one;
    *(float*)g_164b37c = zero;
    *(float*)g_164b380 = one;
}

// @ 0x012f6300
void __cdecl SetColor_7()
{
    ((UintArray*)g_164b4d4)->Self();
    float one = DAT_01485720;
    *(float*)g_164b4d4 = one;
    *(float*)g_164b4d8 = one;
    *(float*)g_164b4dc = 0.0f;
}

// @ 0x012f6330
void __cdecl SetColor_8()
{
    ((UintArray*)g_164b504)->Self();
    *(float*)g_164b504 = 0.0f;
    float one = DAT_01485720;
    *(float*)g_164b508 = one;
    *(float*)g_164b50c = one;
}

// @ 0x012f6360
void __cdecl SetColor_9()
{
    ((UintArray*)g_164b2c4)->Self();
    *(float*)g_164b2c4 = DAT_01485720;
    *(float*)g_164b2c8 = DAT_01471064;
    *(float*)g_164b2cc = 0.0f;
}

// @ 0x012f63a0
void __cdecl SetColor_10()
{
    ((UintArray*)g_164b4c4)->Self();
    float one = DAT_01485720;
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
    *(float*)g_164b33c = DAT_01485720;
}

// @ 0x012f6420
void __cdecl SetColor_12()
{
    ((UintArray*)g_164b26c)->Self();
    float one = DAT_01485720;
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
    g_DefaultColor_0164b2a4.y = DAT_01485720;
    g_DefaultColor_0164b2a4.z = 0.0f;
    g_DefaultColor_0164b2a4.w = DAT_01485720;
}

// @ 0x012f64a0
void __cdecl SetColor_14()
{
    ((UintArray*)g_164b448)->Self();
    *(float*)g_164b448 = 0.0f;
    *(float*)g_164b44c = 0.0f;
    float one = DAT_01485720;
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
    Vector2_SetZero(&v);
    ((GlobalLock*)g_164b4e0)->bootstrap();
    *(float*)g_164b4e0 = v.x;
    *(float*)g_164b4e4 = v.y;
}

// @ 0x012f6730
void init_164b45c()
{
    Vector2f v;
    Vector2_SetOne(&v);
    ((GlobalLock*)g_164b45c)->bootstrap();
    *(float*)g_164b45c = v.x;
    *(float*)g_164b460 = v.y;
}

// @ 0x012f6b40
void init_164b3a0()
{
    Mat3 m;
    Matrix3_SetIdentity(&m);
    ((GlobalLock*)g_164b3a0)->bootstrapMatrix();
    *(Mat3*)g_164b3a0 = m;
}

// @ 0x012f6b80
void init_164b210()
{
    Mat3 m;
    Matrix3_SetZero(&m);
    ((GlobalLock*)g_164b210)->bootstrapMatrix();
    *(Mat3*)g_164b210 = m;
}

// @ 0x012f6bc0
void init_164b468()
{
    Mat4 m;
    Matrix4_SetIdentity(&m);
    ((GlobalLock*)g_164b468)->bootstrapMatrix();
    *(Mat4*)g_164b468 = m;
}

// @ 0x012f6c00
void init_164b2d0()
{
    Mat4 m;
    Matrix4_SetZero(&m);
    ((GlobalLock*)g_164b2d0)->bootstrapMatrix();
    *(Mat4*)g_164b2d0 = m;
}

// @ 0x012f6d30
void init_164b410()
{
    *(int*)g_164b410 = 0;
    atexit(&FUN_013c0300);
}

// @ 0x012fdc00
void init_164e9f8()
{
    void* p = EAAlloc(0x40, (void*)"UI", 0, 0,
                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    g_164e9f8.mpBegin = (int*)p;
    g_164e9f8.mpCapacity = (int*)((char*)p + 0x40);
    ((int*)p)[0] = 0;
    g_164e9f8.mpBegin[1] = 0;
    g_164e9f8.mpBegin[2] = 0;
    g_164e9f8.mpBegin[3] = 0;
    g_164e9f8.mpBegin[4] = 0;
    g_164e9f8.mpBegin[5] = 0;
    g_164e9f8.mpBegin[6] = 0;
    g_164e9f8.mpBegin[7] = 0;
    g_164e9f8.mpBegin[8] = 0;
    g_164e9f8.mpBegin[9] = 0;
    g_164e9f8.mpBegin[10] = 0;
    g_164e9f8.mpBegin[11] = 0;
    g_164e9f8.mpBegin[12] = 0;
    g_164e9f8.mpBegin[13] = 0;
    g_164e9f8.mpBegin[14] = 0;
    g_164e9f8.mpBegin[15] = 0;
    g_164e9f8.mpEnd = g_164e9f8.mpBegin + 16;
    atexit(&FUN_013c08c0);
}

// @ 0x012fe000
void init_15477a4()
{
    *(int*)g_15477a4 = 1;
    *(int*)g_15477a8 = 0;
    *(void**)g_15477ac = (void*)g_14150a8; *(int*)g_15477b0 = 2; *(short*)g_15477b4 = 0x13; *(int*)g_15477b8 = 0x10; *(int*)g_15477bc = 1; *(int*)g_15477c0 = 0;
    *(int*)g_15477c4 = 0; *(int*)g_15477c8 = 3; *(short*)g_15477cc = 9; *(int*)g_15477d0 = 0x14; *(int*)g_15477d4 = 1; *(int*)g_15477d8 = 0;
    *(int*)g_15477dc = 0; *(int*)g_15477e0 = 4; *(short*)g_15477e4 = 9; *(int*)g_15477e8 = 0x18; *(int*)g_15477ec = 1; *(int*)g_15477f0 = 0;
    *(int*)g_15477f4 = 0; *(int*)g_15477f8 = 5; *(short*)g_15477fc = 9; *(int*)g_1547800 = 0x1c; *(int*)g_1547804 = 1; *(int*)g_1547808 = 0;
    *(int*)g_154780c = 0; *(int*)g_1547810 = 6; *(short*)g_1547814 = 0x11; *(int*)g_1547818 = 0x38; *(int*)g_154781c = 1; *(int*)g_1547820 = 0;
    *(int*)g_1547824 = 0; *(int*)g_1547828 = 7; *(short*)g_154782c = 0x11; *(int*)g_1547830 = 0x40; *(int*)g_1547834 = 1; *(int*)g_1547838 = 0;
    *(int*)g_154783c = 0; *(int*)g_1547840 = 8; *(short*)g_1547844 = 9; *(int*)g_1547848 = 0x20; *(int*)g_154784c = 1; *(int*)g_1547850 = 0;
    *(int*)g_1547854 = 0; *(int*)g_1547858 = 9; *(short*)g_154785c = 9; *(int*)g_1547860 = 0x24; *(int*)g_1547864 = 1; *(int*)g_1547868 = 0;
    *(void**)g_154786c = (void*)g_141a7fc; *(int*)g_1547870 = 0xa; *(short*)g_1547874 = 0x14; *(int*)g_1547878 = 0x48; *(int*)g_154787c = 1; *(int*)g_1547880 = 0;
    *(void**)g_1547884 = (void*)g_141a7fc; *(int*)g_1547888 = 0xb; *(short*)g_154788c = 0x14; *(int*)g_1547890 = 0x70; *(int*)g_1547894 = 1; *(int*)g_1547898 = 0;
    *(int*)g_154789c = 0; *(int*)g_15478a0 = 0xc; *(short*)g_15478a4 = 0x11; *(int*)g_15478a8 = 0x28; *(int*)g_15478ac = 1; *(int*)g_15478b0 = 0;
    *(int*)g_15478b4 = 0; *(int*)g_15478b8 = 0xd; *(short*)g_15478bc = 0x11; *(int*)g_15478c0 = 0x30; *(int*)g_15478c4 = 1;
}

// @ 0x012fede0
void init_164f018()
{
    void* a = GetDefaultAllocator2(0x20, 0x14);
    ((BufC*)g_164f018)->init(a);
    atexit(&FUN_013c0930);
}

// @ 0x012fee10
void init_164f03c()
{
    void* a = GetDefaultAllocator2(0x80, 0x14);
    ((BufC*)g_164f03c)->init(a);
    atexit(&FUN_013c0940);
}

// @ 0x012ffef0
void init_16514ec()
{
    *(void**)g_16514ec = GetDefaultAllocator0();
}

// @ 0x012fff30
void init_16519ac()
{
    void* a = GetDefaultAllocator0();
    g_16519ac.allocator = a;
    g_16519ac.f0c = 1.0f;
    g_16519ac.f10 = 2.0f;
    g_16519ac.n1c = 0;
    g_16519ac.n04 = 1;
    g_16519ac.p00 = g_154df28;
    g_16519ac.n08 = 0;
    g_16519ac.n14 = 0;
    atexit(&FUN_013c0c00);
}

// @ 0x012fff90
void init_1651994()
{
    void* a = GetDefaultAllocator0();
    g_1651994.begin = 0;
    g_1651994.end = 0;
    g_1651994.capacity = 0;
    g_1651994.allocator = a;
    g_1651994.state = 0;
    atexit(&FUN_013c0ba0);
}

// @ 0x012fffc0
void init_16679d0()
{
    InitializeCriticalSection((void*)g_16679d0);
    atexit(&FUN_013c0c50);
}
