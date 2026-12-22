// C++ lifetime contexts for native exception-cleanup groups.
// The manifest selects cleanup entries, not the surrounding game functions.
#include "types.h"

// Opaque local extents preserve the observed frame starts. They are lifetime
// views for cleanup matching, not recovered definitions of the game classes.
// A type suffix names the retail destructor used by its cleanup.

struct LocalBytes2_006ae110 {
    unsigned char mUnmodeled[2];
    LocalBytes2_006ae110();
    ~LocalBytes2_006ae110();
};

struct LocalBytes3_0069d350 {
    unsigned char mUnmodeled[3];
    LocalBytes3_0069d350();
    ~LocalBytes3_0069d350();
};

struct LocalBytes3_006ae110 {
    unsigned char mUnmodeled[3];
    LocalBytes3_006ae110();
    ~LocalBytes3_006ae110();
};

struct LocalBytes3_007a9610 {
    unsigned char mUnmodeled[3];
    LocalBytes3_007a9610();
    ~LocalBytes3_007a9610();
};

struct LocalBytes4_0069d350 {
    unsigned char mUnmodeled[4];
    LocalBytes4_0069d350();
    ~LocalBytes4_0069d350();
};

struct LocalBytes4_006ae020 {
    unsigned char mUnmodeled[4];
    LocalBytes4_006ae020();
    ~LocalBytes4_006ae020();
};

struct LocalBytes4_006ae110 {
    unsigned char mUnmodeled[4];
    LocalBytes4_006ae110();
    ~LocalBytes4_006ae110();
};

struct LocalBytes4_007a9610 {
    unsigned char mUnmodeled[4];
    LocalBytes4_007a9610();
    ~LocalBytes4_007a9610();
};

struct LocalBytes8_0069d350 {
    unsigned char mUnmodeled[8];
    LocalBytes8_0069d350();
    ~LocalBytes8_0069d350();
};

struct LocalBytes15_00530670 {
    unsigned char mUnmodeled[15];
    LocalBytes15_00530670();
    ~LocalBytes15_00530670();
};

struct LocalBytes15_00933960 {
    unsigned char mUnmodeled[15];
    LocalBytes15_00933960();
    ~LocalBytes15_00933960();
};

struct LocalBytes16_00530670 {
    unsigned char mUnmodeled[16];
    LocalBytes16_00530670();
    ~LocalBytes16_00530670();
};

struct LocalBytes20_004e1bf0 {
    unsigned char mUnmodeled[20];
    LocalBytes20_004e1bf0();
    ~LocalBytes20_004e1bf0();
};

struct LocalBytes20_00721d50 {
    unsigned char mUnmodeled[20];
    LocalBytes20_00721d50();
    ~LocalBytes20_00721d50();
};

struct LocalBytes20_007455d0 {
    unsigned char mUnmodeled[20];
    LocalBytes20_007455d0();
    ~LocalBytes20_007455d0();
};

struct LocalBytes36_0069eb40 {
    unsigned char mUnmodeled[36];
    LocalBytes36_0069eb40();
    ~LocalBytes36_0069eb40();
};

struct LocalBytes40_0069eb50 {
    unsigned char mUnmodeled[40];
    LocalBytes40_0069eb50();
    ~LocalBytes40_0069eb50();
};

struct LocalBytes56_0069d350 {
    unsigned char mUnmodeled[56];
    LocalBytes56_0069d350();
    ~LocalBytes56_0069d350();
};

struct LocalBytes72_007a41a0 {
    unsigned char mUnmodeled[72];
    LocalBytes72_007a41a0();
    ~LocalBytes72_007a41a0();
};

struct LocalBytes136_00900b70 {
    unsigned char mUnmodeled[136];
    LocalBytes136_00900b70();
    ~LocalBytes136_00900b70();
};

struct LocalBytes144_007220c0 {
    unsigned char mUnmodeled[144];
    LocalBytes144_007220c0();
    ~LocalBytes144_007220c0();
};

struct LocalBytes624_00724700 {
    unsigned char mUnmodeled[624];
    LocalBytes624_00724700();
    ~LocalBytes624_00724700();
};

struct Base_006c2120 {
    Base_006c2120();
    ~Base_006c2120();
};
struct Mid_00a16a20 : Base_006c2120 {
    __forceinline Mid_00a16a20(void (*initialize)()) : Base_006c2120() { initialize(); }
    ~Mid_00a16a20();
};
struct Lifetime_0120ec10 : Mid_00a16a20 {
    Lifetime_0120ec10(void (*initialize)());
};
// Retail cleanup group 0x0120ec10; FuncInfo 0x014fc894.
Lifetime_0120ec10::Lifetime_0120ec10(void (*initialize)())
    : Mid_00a16a20(initialize)
{
    initialize();
}

// Retail cleanup group 0x0120d620; FuncInfo 0x14faf0c.
void Build_0120d620(void (*initialize)())
{
    LocalBytes36_0069eb40 local0;  // cleanup at EBP - 0x58
    LocalBytes40_0069eb50 local1;  // cleanup at EBP - 0x34
    LocalBytes4_007a9610 local2;  // cleanup at EBP - 0x70
    LocalBytes20_007455d0 local3;  // cleanup at EBP - 0x6c
    initialize();
}

// Retail cleanup group 0x0120dc70; FuncInfo 0x14fb50c.
void Build_0120dc70(void (*initialize)())
{
    LocalBytes8_0069d350 local0;  // cleanup at EBP - 0x48
    LocalBytes15_00530670 local1;  // cleanup at EBP - 0x40
    LocalBytes20_004e1bf0 local2;  // cleanup at EBP - 0x20
    LocalBytes16_00530670 local3;  // cleanup at EBP - 0x30
    initialize();
}

// Retail cleanup group 0x01215020; FuncInfo 0x1503010.
void Build_01215020(void (*initialize)())
{
    LocalBytes3_007a9610 local0;  // cleanup at EBP - 0x4c
    LocalBytes4_007a9610 local1;  // cleanup at EBP - 0x48
    LocalBytes56_0069d350 local2;  // cleanup at EBP - 0x44
    LocalBytes3_0069d350 local3;  // cleanup at EBP - 0x50
    initialize();
}

// Retail cleanup group 0x01210de0; FuncInfo 0x14feb34.
void Build_01210de0(void (*initialize)())
{
    LocalBytes20_00721d50 local0;  // cleanup at EBP - 0x368
    LocalBytes72_007a41a0 local1;  // cleanup at EBP - 0x354
    LocalBytes144_007220c0 local2;  // cleanup at EBP - 0x30c
    LocalBytes624_00724700 local3;  // cleanup at EBP - 0x27c
    initialize();
}

// Retail cleanup group 0x01219bf0; FuncInfo 0x1507e28.
void Build_01219bf0(void (*initialize)())
{
    LocalBytes15_00933960 local0;  // cleanup at EBP - 0xb4
    LocalBytes16_00530670 local1;  // cleanup at EBP - 0xa4
    LocalBytes4_0069d350 local2;  // cleanup at EBP - 0xb8
    LocalBytes136_00900b70 local3;  // cleanup at EBP - 0x94
    initialize();
}

// Retail cleanup group 0x012132b0; FuncInfo 0x1501198.
void Build_012132b0(void (*initialize)())
{
    LocalBytes4_006ae020 local0;  // cleanup at EBP - 0x10
    LocalBytes2_006ae110 local1;  // cleanup at EBP - 0x1c
    LocalBytes2_006ae110 local2;  // cleanup at EBP - 0x20
    LocalBytes2_006ae110 local3;  // cleanup at EBP - 0x24
    LocalBytes2_006ae110 local4;  // cleanup at EBP - 0x28
    LocalBytes3_006ae110 local5;  // cleanup at EBP - 0x18
    LocalBytes4_006ae110 local6;  // cleanup at EBP - 0x14
    initialize();
}
