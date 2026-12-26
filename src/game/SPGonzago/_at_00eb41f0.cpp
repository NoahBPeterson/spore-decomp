// src/game/SPGonzago/_at_00eb41f0.cpp
// In a file of its own: it only matches when cl does not see the bodies of its callees
// (SP::Spring3::Init and 0x00eb4130 live in SPGonzago/_at_00eb0000.cpp).

namespace SP { struct Spring3 { char mData[0x38]; void Init(); }; }      // 0x00eb2eb0
void __fastcall FUN_00eb4130(void* obj);                                   // 0x00eb4130
struct ClrTriple { void clr090(); void clr100(); void clr150(); };         // 0x0069d090 / 0x0069d100 / 0x0069d150
struct Vec3_s00b82470 { float x, y, z; };
extern Vec3_s00b82470 gAxes[3];                                            // 0x015A940C
struct Triple_s00eb41f0 { float x, y, z; __forceinline void Set(float a, float b, float c) { z = c; y = b; x = a; } };
struct Vec3_s00eb41f0 { float x, y, z; __forceinline Vec3_s00eb41f0(float a, float b, float c) : x(a), y(b), z(c) {} };

struct CameraState_s00eb41f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void OnReset();                               // +0x50
    char     pad04[0x10 - 4];
    int      m10;                                         // +0x10
    unsigned m14;                                         // +0x14
    float    m18, m1c, m20;                               // +0x18
    float    m24, m28;                                    // +0x24
    float    m2c, m30, m34;                               // +0x2c
    float    m38, m3c;                                    // +0x38
    float    m40, m44, m48;                               // +0x40
    float    m4c, m50;                                    // +0x4c
    SP::Spring3 mSpring54;                                // +0x54
    SP::Spring3 mSpring8c;                                // +0x8c
    float    mC4, mC8, mCC, mD0, mD4;                     // +0xc4
    Triple_s00eb41f0 mD8;                                 // +0xd8
    float    mE4, mE8, mEC, mF0, mF4, mF8, mFC;           // +0xe4
    float    m100, m104;                                  // +0x100
    unsigned char b108, pad109, b10a, pad10b;             // +0x108
    float    m10c;                                        // +0x10c
    unsigned m110;                                        // +0x110
    unsigned m114;                                        // +0x114
    unsigned m118, m11c, m120, m124, m128, m12c;          // +0x118
    char     mBlock[0x1b0 - 0x130];                       // +0x130 (reset by 0x00eb4130)
    ClrTriple m1b0;                                       // +0x1b0
    char     pad1b1[0x1ec - 0x1b1];
    ClrTriple m1ec;                                       // +0x1ec
    char     pad1ed[0x228 - 0x1ed];
    ClrTriple m228;                                       // +0x228
    char     pad229[0x264 - 0x229];
    ClrTriple m264;                                       // +0x264
    char     pad265[0x2a0 - 0x265];
    ClrTriple m2a0;                                       // +0x2a0
    char     pad2a1[0x2dc - 0x2a1];
    Vec3_s00eb41f0 m2dc;                                  // +0x2dc
};

// @ 0x00eb41f0
// Big default-state initialiser: field block, two spine clears, three spline clears
// and a virtual tail call when +0x10 is set.
__declspec(noinline) void __fastcall FUN_00eb41f0(void* obj)
{
    CameraState_s00eb41f0* p = (CameraState_s00eb41f0*)obj;

    p->m104 = -1.0f;
    p->m100 = -1.0f;
    p->m10c = 0.0f;
    p->b10a = 0;
    p->b108 = 0;

    p->m1c = 0.0f;   p->m20 = 0.0f;   p->m18 = 0.0f;
    p->m24 = 0.0f;   p->m28 = 0.0f;   p->m30 = 0.0f;
    p->m34 = 0.0f;   p->m2c = 0.0f;   p->m38 = 0.0f;
    p->m3c = 0.0f;   p->m44 = 0.0f;   p->m48 = 0.0f;
    p->m40 = 0.0f;   p->m4c = 0.0f;   p->m50 = 0.0f;

    p->mE4 = 0.0f;   p->mE8 = 0.0f;
    p->mD8.Set(-1.0f, -1.0f, -1.0f);

    p->mSpring54.Init();
    p->mSpring8c.Init();

    p->mC8 = 0.0f;   p->mCC = 0.0f;   p->mC4 = 0.0f;
    p->mD0 = 0.0f;   p->mD4 = 0.0f;   p->mF8 = 0.0f;
    p->mFC = 0.0f;

    p->mF0 = 10.0f;
    p->mF4 = 10.0f;
    p->mEC = 10.0f;

    FUN_00eb4130(p->mBlock);

    p->m114 = 0;
    p->m110 = 1000;
    p->m118 = *(unsigned*)&gAxes[0].x;
    p->m11c = *(unsigned*)&gAxes[0].y;
    p->m120 = *(unsigned*)&gAxes[0].z;
    p->m124 = *(unsigned*)&gAxes[2].x;
    p->m128 = *(unsigned*)&gAxes[2].y;
    p->m12c = *(unsigned*)&gAxes[2].z;
    p->m2dc = Vec3_s00eb41f0(0.0f, 0.0f, 0.0f);

    p->m2a0.clr100();
    p->m14 = 4;
    p->m1b0.clr090();
    p->m228.clr100();
    p->m1ec.clr090();
    p->m264.clr150();

    if (p->m10 != 0)
        p->OnReset();
}
