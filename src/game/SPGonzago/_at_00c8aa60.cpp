// Functions near 0x00c8aa60 whose own source file is not known yet.
typedef unsigned char  u8;
typedef unsigned short u16;

struct Effect;
struct EffectInfo {
    int   mId;                   // +0x00
    int   mOwner;                // +0x04
    u8    mFlag8;                // +0x08
    u8    mFlag9;                // +0x09
    u8    mFlagA;                // +0x0a
    u8    mPad0b;                // +0x0b
    float mF0c;                  // +0x0c
    u8    mFlag10;               // +0x10
    u8    mPad11;                // +0x11
    u8    mPad12;                // +0x12
    u8    mPad13;                // +0x13
    float mF14;                  // +0x14
    float mF18;                  // +0x18
    int   mI1c, mI20, mI24;      // +0x1c
    u8    mFlag28;               // +0x28
    u8    mPad29;                // +0x29
    u8    mPad2a;                // +0x2a
    u8    mPad2b;                // +0x2b
    int   mPad2c;                // +0x2c
    int   mPad30;                // +0x30
    int   mPad34;                // +0x34
    Effect* mpEffect;            // +0x38

    EffectInfo& operator=(const EffectInfo& other);  // 0x00c88c30 (retail copy-assign: field copies + mpEffect refcount swap)
};
typedef char EffectInfo_layout_check[(sizeof(EffectInfo) == 0x3c) ? 1 : -1];

inline void EffectVecMove(EffectInfo* first, EffectInfo* last, EffectInfo* dest) {
    while (first != last) {
        *dest = *first;
        ++first;
        ++dest;
    }
}

struct XformMsg;

struct Effect {
    virtual void e00();
    virtual void e04();             // +0x04  release
    virtual void e08(int);          // +0x08
    virtual void e0c(int);          // +0x0c
    virtual char e10();             // +0x10  is active
    virtual void e14();
    virtual void e18(XformMsg*);    // +0x18
    virtual void e1c();
    virtual void e20();
    virtual void e24();
    virtual void e28();
    virtual void e2c();
    virtual void e30();
    virtual void e34();
    virtual void e38();
    virtual void e3c();
    virtual void e40();
    virtual void e44(int, void*, int);  // +0x44
};

struct Matrix33 {
    float m0, m1, m2, m3, m4, m5, m6, m7, m8;
    void Assign(const float* src);   // 0x0041cb40
    void CopyFrom(const Matrix33& o) {
        m0 = o.m0; m1 = o.m1; m2 = o.m2;
        m3 = o.m3; m4 = o.m4; m5 = o.m5;
        m6 = o.m6; m7 = o.m7; m8 = o.m8;
    }
};

struct XformMsg {
    u16      mFlags;      // +0x00
    u16      mCount;      // +0x02
    float    mPosX;       // +0x04
    float    mPosY;       // +0x08
    float    mPosZ;       // +0x0c
    float    mScale;      // +0x10
    Matrix33 mMatrix;     // +0x14
    void Init();          // 0x00434040
};

#pragma optimize("", on)

inline bool __cdecl c8b450(int k) {
    if (k == 0) return false;
    if (k <= 6) return false;
    if (k > 0xc) return false;
    return true;
}
bool __cdecl c8b520(int k);

// @ 0x00c8b470
void __cdecl c8b470(int k, int* b, int* c) {
    switch (k) {
    case 7:  *c = 5; *b = 5; return;
    case 8:  *b = 5; *c = 4; return;
    case 9:  *b = 5; *c = 6; return;
    case 10: *c = 4; *b = 4; return;
    case 11: *b = 4; *c = 6; return;
    case 12: *c = 6; *b = 6; return;
    }
}

struct Sub48 {
    void sub_bb9af0(int v);   // 0x00bb9af0
    void sub_bb9b90(int v);   // 0x00bb9b90
    void sub_bb9ad0(int v);   // 0x00bb9ad0
    void sub_a16a90(void* p); // 0x00a16a90
    int  sub_801920();        // 0x00801920
};

#pragma optimize("", on)

namespace __equiv_ann {
}
