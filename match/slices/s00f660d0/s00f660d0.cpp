// Slice s00f660d0 -- terrain distance grid: DistCell constructor.
//
//   0x00f660d0  DistCell::Construct: default state, two matrices, the 0x555-cell array
//
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast /Isrc/game/include

extern "C" void  __cdecl FUN_00f47380(void* p);                 // 0x00f47380 operator delete[]
extern "C" char g_148f4f4[];                                    // 0x0148f4f4 "Terrain/DistGrid/cCell"

struct Vec3_s00f6_60d0 {
    float x, y, z;
    Vec3_s00f6_60d0& operator=(const Vec3_s00f6_60d0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Matrix3_s0041_cb40 {
    float m[9];
    Matrix3_s0041_cb40& Assign(const Matrix3_s0041_cb40& o);    // 0x0041cb40
};

extern const Vec3_s00f6_60d0 g_16c95f8;                         // 0x016c95f8
extern const Matrix3_s0041_cb40 g_16c9674;                      // 0x016c9674
extern const Vec3_s00f6_60d0 g_15b0cc8;                         // 0x015b0cc8
extern const Vec3_s00f6_60d0 g_15b0cd4;                         // 0x015b0cd4
extern const Vec3_s00f6_60d0 g_16c9638;                         // 0x016c9638
extern const Matrix3_s0041_cb40 g_16c9614;                      // 0x016c9614
extern const float g_1485720;                                   // 0x01485720 (1.0f)

struct Cell_s00f6_60d0 { char data[0x18]; };

void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0

struct HalfPair_s00f6_60d0 {
    unsigned short m0;
    unsigned short m2;
    void Reset() { m0 = 0; m2 = 0; }
};

struct DistCell {
    int   m00;
    int   m04;
    int   mCellCount;                   // +0x08
    int   m0c;
    int   m10;
    int   m14;
    int   m18;
    int   m1c;
    int   m20;
    Cell_s00f6_60d0* mpCells;           // +0x24
    int   m28;
    float m2c;
    float m30;
    int   m34;
    int   m38;
    int   m3c;
    char  pad40[8];
    int   m48;
    int   m4c;
    int   m50;
    Vec3_s00f6_60d0 mVec54;             // +0x54
    Matrix3_s0041_cb40 mMatrix60;       // +0x60
    Vec3_s00f6_60d0 mVec84;             // +0x84
    float m90;
    Vec3_s00f6_60d0 mVec94;             // +0x94
    int   ma0;
    int   ma4;
    HalfPair_s00f6_60d0 mPairA8;          // +0xa8
    Vec3_s00f6_60d0 mVecAc;             // +0xac
    float mb8;
    Matrix3_s0041_cb40 mMatrixBc;       // +0xbc
    int   me0[9];

    DistCell* Construct();              // 0x00f660d0
};

// @ 0x00f660d0
DistCell* DistCell::Construct()
{
    m00 = 0;
    m04 = 0;
    mCellCount = 0x555;
    m0c = 0;
    mpCells = 0;
    m28 = 0;
    m2c = 0.0f;
    m30 = 0.0f;
    m34 = 0;
    m38 = 0;
    m3c = 0;
    m48 = 0x7f;
    m4c = 0x3fffffff;
    m50 = 0x3fffffff;
    mVec54 = g_16c95f8;
    mMatrix60.Assign(g_16c9674);
    mVec84 = g_15b0cc8;
    m90 = 0.0f;
    mVec94 = g_15b0cd4;
    ma0 = 0;
    ma4 = -1;
    mPairA8.Reset();
    mVecAc = g_16c9638;
    mb8 = g_1485720;
    mMatrixBc.Assign(g_16c9614);
    Cell_s00f6_60d0* fresh = new (g_148f4f4, 0, 0, 0, 0) Cell_s00f6_60d0[mCellCount * 6];
    Cell_s00f6_60d0* old = mpCells;
    mpCells = fresh;
    m10 = 1;
    m14 = 5;
    m18 = 0x15;
    m1c = 0x55;
    m20 = 0x155;
    for (int i = 0; i < 9; ++i)
        me0[i] = -1;
    FUN_00f47380(old);
    return this;
}
