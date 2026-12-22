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

inline void* operator new(unsigned int, void* storage) { return storage; }
void* AcquireCleanupStorage();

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

// Retail cleanup group 0x0120c2a0; FuncInfo 0x14f98d0.
struct Part_0120c2a0_00530670 {
    unsigned char mUnmodeled[4];
    Part_0120c2a0_00530670();
    ~Part_0120c2a0_00530670();
};
struct Part_0120c2a0_00680730 {
    unsigned char mUnmodeled[4];
    Part_0120c2a0_00680730();
    ~Part_0120c2a0_00680730();
};
struct Placed_0120c2a0 {
    Part_0120c2a0_00530670 mFirst;
    unsigned int mUnmodeled[9];
    Part_0120c2a0_00680730 mSecond;
    __forceinline Placed_0120c2a0(void (*initialize)()) : mFirst(), mSecond() { initialize(); }
};
void Build_0120c2a0(void* storage, void (*initialize)())
{
    new (storage) Placed_0120c2a0(initialize);
}


// Retail cleanup group 0x0120c9c0; FuncInfo 0x14fa0c8.
struct Base_0120c9c0_00554b10 {
    unsigned char mUnmodeled[4];
    Base_0120c9c0_00554b10();
    ~Base_0120c9c0_00554b10();
};
struct Local_0120c9c0_00933960 {
    unsigned char mUnmodeled[16];
    Local_0120c9c0_00933960();
    ~Local_0120c9c0_00933960();
};
struct Placed_0120c9c0 : Base_0120c9c0_00554b10 {
    __forceinline Placed_0120c9c0(void (*initialize)()) : Base_0120c9c0_00554b10()
    {
        Local_0120c9c0_00933960 local;
        initialize();
    }
};
void Build_0120c9c0(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_0120c9c0(initialize);
}


// Retail cleanup group 0x0120d840; FuncInfo 0x14fb164.
struct Base_0120d840_00554b10 {
    unsigned char mUnmodeled[4];
    Base_0120d840_00554b10();
    ~Base_0120d840_00554b10();
};
struct Local_0120d840_00530670 {
    unsigned char mUnmodeled[16];
    Local_0120d840_00530670();
    ~Local_0120d840_00530670();
};
struct Placed_0120d840 : Base_0120d840_00554b10 {
    __forceinline Placed_0120d840(void (*initialize)()) : Base_0120d840_00554b10()
    {
        Local_0120d840_00530670 local;
        initialize();
    }
};
void Build_0120d840(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_0120d840(initialize);
}


// Retail cleanup group 0x012116a0; FuncInfo 0x14ff308.
struct Base_012116a0_007a41a0 {
    unsigned char mUnmodeled[4];
    Base_012116a0_007a41a0();
    ~Base_012116a0_007a41a0();
};
struct Local_012116a0_00732a10 {
    unsigned char mUnmodeled[36];
    Local_012116a0_00732a10();
    ~Local_012116a0_00732a10();
};
struct Placed_012116a0 : Base_012116a0_007a41a0 {
    __forceinline Placed_012116a0(void (*initialize)()) : Base_012116a0_007a41a0()
    {
        Local_012116a0_00732a10 local;
        initialize();
    }
};
void Build_012116a0(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_012116a0(initialize);
}


// Retail cleanup group 0x0120dfb0; FuncInfo 0x14fb950.
struct Base_0120dfb0_006abf10 {
    unsigned char mUnmodeled[4];
    Base_0120dfb0_006abf10();
    ~Base_0120dfb0_006abf10();
};
struct Local_0120dfb0_006abed0 {
    unsigned char mUnmodeled[32];
    Local_0120dfb0_006abed0();
    ~Local_0120dfb0_006abed0();
};
struct Member_0120dfb0_006ad580 {
    unsigned int mOpaque;
    __forceinline Member_0120dfb0_006ad580(void (*initialize)())
    {
        Local_0120dfb0_006abed0 local;
        initialize();
    }
    ~Member_0120dfb0_006ad580();
};
struct Placed_0120dfb0 : Base_0120dfb0_006abf10 {
    unsigned int mUnmodeled[2];
    Member_0120dfb0_006ad580 mMember;
    __forceinline Placed_0120dfb0(void (*initialize)()) : Base_0120dfb0_006abf10(), mMember(initialize) { initialize(); }
};
void Build_0120dfb0(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_0120dfb0(initialize);
}


// Retail cleanup group 0x01212f00; FuncInfo 0x1500dfc.
struct Part_01212f00_00a16a20 {
    unsigned char mUnmodeled[4];
    Part_01212f00_00a16a20();
    ~Part_01212f00_00a16a20();
};
struct Local_01212f00_006c0fb0 {
    unsigned char mUnmodeled[32];
    Local_01212f00_006c0fb0();
    ~Local_01212f00_006c0fb0();
};
struct Placed_01212f00 : Part_01212f00_00a16a20 {
    unsigned int mUnmodeled[6];
    Part_01212f00_00a16a20 mMember;
    __forceinline Placed_01212f00(void (*initialize)()) : Part_01212f00_00a16a20(), mMember()
    {
        Local_01212f00_006c0fb0 local;
        initialize();
    }
};
void Build_01212f00(void (*initialize)())
{
    new (AcquireCleanupStorage()) Placed_01212f00(initialize);
}


struct Argument_012145c0_006ae110 {
    unsigned int mOpaque;
    Argument_012145c0_006ae110();
    ~Argument_012145c0_006ae110();
};
struct First_012145c0_007a9610 {
    unsigned char mUnmodeled[3];
    First_012145c0_007a9610();
    ~First_012145c0_007a9610();
};
struct Second_012145c0_007a9610 {
    unsigned int mOpaque;
    Second_012145c0_007a9610();
    ~Second_012145c0_007a9610();
};
// Retail cleanup group 0x012145c0; FuncInfo 0x015024e4.
void Build_012145c0(Argument_012145c0_006ae110 argument, void (*initialize)())
{
    First_012145c0_007a9610 first;
    Second_012145c0_007a9610 second;
    initialize();
}

// Retail cleanup group 0x01210960; FuncInfo 0x14fe5f4.
struct Allocation_01210960_00c2e4e0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_01210960_00c2e4e0(void (*initialize)()) { initialize(); }
};
void Build_01210960(int unused, void* placement, void (*initialize)())
{
    new (placement) Allocation_01210960_00c2e4e0(initialize);
}


// Retail cleanup group 0x0120f710; FuncInfo 0x14fd3c8.
struct Allocation_0120f710_00c2e4e0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_0120f710_00c2e4e0(void (*initialize)()) { initialize(); }
};
void* AcquirePlacementArgument_0120f710();
void Build_0120f710(void (*initialize)())
{
    new (AcquirePlacementArgument_0120f710()) Allocation_0120f710_00c2e4e0(initialize);
}


// Retail cleanup group 0x0120f980; FuncInfo 0x14fd6c4.
struct Allocation_0120f980_00c2e4e0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_0120f980_00c2e4e0(void (*initialize)()) { initialize(); }
};
void Build_0120f980(void* placement, void (*initialize)())
{
    new (placement) Allocation_0120f980_00c2e4e0(initialize);
}


// Retail cleanup group 0x0121a3d0; FuncInfo 0x150875c.
struct UnmodeledFrame_0121a3d0 {
    unsigned int mUnmodeled[5];
    UnmodeledFrame_0121a3d0();
    ~UnmodeledFrame_0121a3d0();
};
void* AcquirePlacementArgument_0121a3d0();
struct Allocation_0121a3d0_00a633c0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_0121a3d0_00a633c0(void (*initialize)()) { initialize(); }
};
void Build_0121a3d0(void (*initialize)())
{
    UnmodeledFrame_0121a3d0 frame;
    new (AcquirePlacementArgument_0121a3d0()) Allocation_0121a3d0_00a633c0(initialize);
}


// Retail cleanup group 0x01215ef0; FuncInfo 0x1503e7c.
struct Allocation_01215ef0_00c2e4e0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_01215ef0_00c2e4e0(void (*initialize)()) { initialize(); }
};
void Build_01215ef0(int unused0, int unused1, void* placement, void (*initialize)())
{
    new (placement) Allocation_01215ef0_00c2e4e0(initialize);
}

// Retail cleanup group 0x0120c360; FuncInfo 0x14f99dc.
struct Local_0120c360_006804a0 {
    unsigned char mUnmodeled[96];
    Local_0120c360_006804a0();
    ~Local_0120c360_006804a0();
};
struct Allocation_0120c360_00c2e4e0 {
    unsigned int mOpaque;
    static void* operator new(unsigned int size, void* placement);
    static void operator delete(void* storage, void* placement);
    __forceinline Allocation_0120c360_00c2e4e0(void (*initialize)()) { initialize(); }
};
void* AcquirePlacementArgument_0120c360();
void Build_0120c360(void (*initialize)())
{
    Local_0120c360_006804a0 local0;
    new (AcquirePlacementArgument_0120c360()) Allocation_0120c360_00c2e4e0(initialize);
}

struct Outer_0120cab0_00933960 {
    unsigned char mUnmodeled[15];
    Outer_0120cab0_00933960();
    ~Outer_0120cab0_00933960();
};
struct First_0120cab0_00571ee0 {
    unsigned char mUnmodeled[20];
    First_0120cab0_00571ee0();
    ~First_0120cab0_00571ee0();
};
struct Second_0120cab0_00571ee0 {
    unsigned char mUnmodeled[19];
    Second_0120cab0_00571ee0();
    ~Second_0120cab0_00571ee0();
};
struct Tail_0120cab0_00933960 {
    unsigned char mUnmodeled[16];
    Tail_0120cab0_00933960();
    ~Tail_0120cab0_00933960();
};
// Retail cleanup group 0x0120cab0; FuncInfo 0x14fa218.
void Build_0120cab0(void (*initialize)())
{
    Outer_0120cab0_00933960 outer;
    {
        First_0120cab0_00571ee0 first;
        initialize();
    }
    {
        Second_0120cab0_00571ee0 second;
        Tail_0120cab0_00933960 tail;
        initialize();
    }
}

// Retail cleanup group 0x0120cdd0; FuncInfo 0x14fa5d8.
extern "C" char g_14037fc[];
struct TagLocal_0120cdd0_00697b70 {
    unsigned char mUnmodeled[4];
    TagLocal_0120cdd0_00697b70();
    ~TagLocal_0120cdd0_00697b70();
};
struct TaggedAllocation_0120cdd0_00f47410 {
    unsigned int mUnmodeled;
    static void* operator new(unsigned int size, const char* tag,
        unsigned int flags, unsigned int reserved, unsigned int file, unsigned int line);
    static void operator delete(void* storage, const char* tag,
        unsigned int flags, unsigned int reserved, unsigned int file, unsigned int line);
    __forceinline TaggedAllocation_0120cdd0_00f47410(void (*initialize)()) { initialize(); }
};
void Build_0120cdd0(void (*initialize)())
{
    TagLocal_0120cdd0_00697b70 local;
    new (g_14037fc, 0, 0, 0, 0) TaggedAllocation_0120cdd0_00f47410(initialize);
}

// Retail cleanup group 0x01213ae0; FuncInfo 0x15019d0.
extern "C" char g_13eb8a4[];
struct TagLocal_01213ae0_007a9610 {
    unsigned char mUnmodeled[12];
    TagLocal_01213ae0_007a9610();
    ~TagLocal_01213ae0_007a9610();
};
struct TaggedAllocation_01213ae0_00f47410 {
    unsigned int mUnmodeled;
    static void* operator new(unsigned int size, const char* tag,
        unsigned int flags, unsigned int reserved, unsigned int file, unsigned int line);
    static void operator delete(void* storage, const char* tag,
        unsigned int flags, unsigned int reserved, unsigned int file, unsigned int line);
    __forceinline TaggedAllocation_01213ae0_00f47410(void (*initialize)()) { initialize(); }
};
void Build_01213ae0(void (*initialize)())
{
    new (g_13eb8a4, 0, 0, 0, 0) TaggedAllocation_01213ae0_00f47410(initialize);
    TagLocal_01213ae0_007a9610 local;
    initialize();
}

// Retail cleanup group 0x0120f000; FuncInfo 0x14fcc80.
struct ArrayPart_0120f000_N0_007a41a0 {
    unsigned char mUnmodeled[20];
    ArrayPart_0120f000_N0_007a41a0();
    ~ArrayPart_0120f000_N0_007a41a0();
};

struct ArrayLifetime_0120f000 {
    unsigned char mUnmodeledGap0[200];
    ArrayPart_0120f000_N0_007a41a0 mPart0[16];
    ArrayLifetime_0120f000(void (*initialize)());
};
ArrayLifetime_0120f000::ArrayLifetime_0120f000(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01211c30; FuncInfo 0x14ff984.
struct ArrayPart_01211c30_N0_00745340 {
    unsigned char mUnmodeled[148];
    ArrayPart_01211c30_N0_00745340();
    ~ArrayPart_01211c30_N0_00745340();
};

struct ArrayPart_01211c30_N1_0073a820 {
    unsigned char mUnmodeled[4];
    ArrayPart_01211c30_N1_0073a820();
    ~ArrayPart_01211c30_N1_0073a820();
};

struct ArrayLifetime_01211c30 {
    unsigned char mUnmodeledGap0[8];
    ArrayPart_01211c30_N0_00745340 mPart0;
    ArrayPart_01211c30_N1_0073a820 mPart1[6];
    ArrayLifetime_01211c30(void (*initialize)());
};
ArrayLifetime_01211c30::ArrayLifetime_01211c30(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01210230; FuncInfo 0x14fe008.
struct ArrayPart_01210230_N0_004e1bf0 {
    unsigned char mUnmodeled[20];
    ArrayPart_01210230_N0_004e1bf0();
    ~ArrayPart_01210230_N0_004e1bf0();
};

struct ArrayPart_01210230_N1_004e1bf0 {
    unsigned char mUnmodeled[20];
    ArrayPart_01210230_N1_004e1bf0();
    ~ArrayPart_01210230_N1_004e1bf0();
};

struct ArrayPart_01210230_N2_004e1bf0 {
    unsigned char mUnmodeled[20];
    ArrayPart_01210230_N2_004e1bf0();
    ~ArrayPart_01210230_N2_004e1bf0();
};

struct ArrayLifetime_01210230 {
    unsigned char mUnmodeledGap0[8];
    ArrayPart_01210230_N0_004e1bf0 mPart0;
    ArrayPart_01210230_N1_004e1bf0 mPart1;
    ArrayPart_01210230_N2_004e1bf0 mPart2[4];
    ArrayLifetime_01210230(void (*initialize)());
};
ArrayLifetime_01210230::ArrayLifetime_01210230(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01213930; FuncInfo 0x150183c.
struct ArrayPart_01213930_N0_00a16a20 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213930_N0_00a16a20();
    ~ArrayPart_01213930_N0_00a16a20();
};

struct ArrayPart_01213930_N1_005725f0 {
    unsigned char mUnmodeled[8];
    ArrayPart_01213930_N1_005725f0();
    ~ArrayPart_01213930_N1_005725f0();
};

struct ArrayPart_01213930_N2_007c4000 {
    unsigned char mUnmodeled[372];
    ArrayPart_01213930_N2_007c4000();
    ~ArrayPart_01213930_N2_007c4000();
};

struct ArrayPart_01213930_N3_007c4000 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213930_N3_007c4000();
    ~ArrayPart_01213930_N3_007c4000();
};

struct ArrayLifetime_01213930 {
    ArrayPart_01213930_N0_00a16a20 mPart0;
    ArrayPart_01213930_N1_005725f0 mPart1;
    ArrayPart_01213930_N2_007c4000 mPart2[2];
    unsigned char mUnmodeledGap3[4];
    ArrayPart_01213930_N3_007c4000 mPart3;
    ArrayLifetime_01213930(void (*initialize)());
};
ArrayLifetime_01213930::ArrayLifetime_01213930(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01213a10; FuncInfo 0x1501910.
struct ArrayPart_01213a10_N0_005725f0 {
    unsigned char mUnmodeled[8];
    ArrayPart_01213a10_N0_005725f0();
    ~ArrayPart_01213a10_N0_005725f0();
};

struct ArrayPart_01213a10_N1_00a16a20 {
    unsigned char mUnmodeled[16];
    ArrayPart_01213a10_N1_00a16a20();
    ~ArrayPart_01213a10_N1_00a16a20();
};

struct ArrayPart_01213a10_N2_007a9610 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213a10_N2_007a9610();
    ~ArrayPart_01213a10_N2_007a9610();
};

struct ArrayPart_01213a10_N3_00781b10 {
    unsigned char mUnmodeled[20];
    ArrayPart_01213a10_N3_00781b10();
    ~ArrayPart_01213a10_N3_00781b10();
};

struct ArrayPart_01213a10_N4_00781cf0 {
    unsigned char mUnmodeled[196];
    ArrayPart_01213a10_N4_00781cf0();
    ~ArrayPart_01213a10_N4_00781cf0();
};

struct ArrayPart_01213a10_N5_00576620 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213a10_N5_00576620();
    ~ArrayPart_01213a10_N5_00576620();
};

struct ArrayLifetime_01213a10 {
    ArrayPart_01213a10_N0_005725f0 mPart0;
    ArrayPart_01213a10_N1_00a16a20 mPart1;
    ArrayPart_01213a10_N2_007a9610 mPart2;
    ArrayPart_01213a10_N3_00781b10 mPart3;
    ArrayPart_01213a10_N4_00781cf0 mPart4;
    ArrayPart_01213a10_N5_00576620 mPart5[2];
    ArrayLifetime_01213a10(void (*initialize)());
};
ArrayLifetime_01213a10::ArrayLifetime_01213a10(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01213a70; FuncInfo 0x1501964.
struct ArrayPart_01213a70_N0_005725f0 {
    unsigned char mUnmodeled[8];
    ArrayPart_01213a70_N0_005725f0();
    ~ArrayPart_01213a70_N0_005725f0();
};

struct ArrayPart_01213a70_N1_00a16a20 {
    unsigned char mUnmodeled[16];
    ArrayPart_01213a70_N1_00a16a20();
    ~ArrayPart_01213a70_N1_00a16a20();
};

struct ArrayPart_01213a70_N2_007a9610 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213a70_N2_007a9610();
    ~ArrayPart_01213a70_N2_007a9610();
};

struct ArrayPart_01213a70_N3_00781b10 {
    unsigned char mUnmodeled[20];
    ArrayPart_01213a70_N3_00781b10();
    ~ArrayPart_01213a70_N3_00781b10();
};

struct ArrayPart_01213a70_N4_00781cf0 {
    unsigned char mUnmodeled[196];
    ArrayPart_01213a70_N4_00781cf0();
    ~ArrayPart_01213a70_N4_00781cf0();
};

struct ArrayPart_01213a70_N5_00576620 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213a70_N5_00576620();
    ~ArrayPart_01213a70_N5_00576620();
};

struct ArrayPart_01213a70_N6_00576620 {
    unsigned char mUnmodeled[4];
    ArrayPart_01213a70_N6_00576620();
    ~ArrayPart_01213a70_N6_00576620();
};

struct ArrayLifetime_01213a70 {
    ArrayPart_01213a70_N0_005725f0 mPart0;
    ArrayPart_01213a70_N1_00a16a20 mPart1;
    ArrayPart_01213a70_N2_007a9610 mPart2;
    ArrayPart_01213a70_N3_00781b10 mPart3;
    ArrayPart_01213a70_N4_00781cf0 mPart4;
    ArrayPart_01213a70_N5_00576620 mPart5[2];
    unsigned char mUnmodeledGap6[16];
    ArrayPart_01213a70_N6_00576620 mPart6[8];
    ArrayLifetime_01213a70(void (*initialize)());
};
ArrayLifetime_01213a70::ArrayLifetime_01213a70(void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01212410; FuncInfo 0x1500154.
struct ArrayPart_01212410_N0_00a16a20 {
    unsigned char mUnmodeled[4];
    ArrayPart_01212410_N0_00a16a20();
    ~ArrayPart_01212410_N0_00a16a20();
};

struct ArrayPart_01212410_N1_005725f0 {
    unsigned char mUnmodeled[64];
    ArrayPart_01212410_N1_005725f0();
    ~ArrayPart_01212410_N1_005725f0();
};

struct ArrayPart_01212410_N2_007a9610 {
    unsigned char mUnmodeled[4];
    ArrayPart_01212410_N2_007a9610();
    ~ArrayPart_01212410_N2_007a9610();
};

struct ArrayPart_01212410_N3_0041eb80 {
    unsigned char mUnmodeled[20];
    ArrayPart_01212410_N3_0041eb80();
    ~ArrayPart_01212410_N3_0041eb80();
};

struct ArrayPart_01212410_N4_00472520 {
    unsigned char mUnmodeled[4];
    ArrayPart_01212410_N4_00472520();
    ~ArrayPart_01212410_N4_00472520();
};

struct ArrayPart_01212410_N5_0041eb80 {
    unsigned char mUnmodeled[4];
    ArrayPart_01212410_N5_0041eb80();
    ~ArrayPart_01212410_N5_0041eb80();
};

struct ArrayLifetime_01212410 {
    ArrayPart_01212410_N0_00a16a20 mPart0;
    ArrayPart_01212410_N1_005725f0 mPart1;
    ArrayPart_01212410_N2_007a9610 mPart2[4];
    unsigned char mUnmodeledGap3[48];
    ArrayPart_01212410_N3_0041eb80 mPart3;
    ArrayPart_01212410_N4_00472520 mPart4;
    ArrayPart_01212410_N5_0041eb80 mPart5;
    ArrayLifetime_01212410(void (*initialize)());
};
ArrayLifetime_01212410::ArrayLifetime_01212410(void (*initialize)())
{
    initialize();
}
