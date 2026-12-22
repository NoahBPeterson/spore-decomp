// C++ lifetime contexts for compiler-generated exception-cleanup groups.
// The marked entries are the unwind funclets, not the surrounding constructors.
#include "types.h"

inline void* operator new(unsigned int, void* storage) { return storage; }

// The destructor called by this cleanup is retail 0x0045daf0, currently
// reconstructed elsewhere as RawVec8::dealloc.
struct CleanupBase_0045daf0 {
    CleanupBase_0045daf0();
    ~CleanupBase_0045daf0();
};
struct ConstructedBase : CleanupBase_0045daf0 {
    __forceinline ConstructedBase(void (*initialize)()) : CleanupBase_0045daf0() { initialize(); }
};

// Retail cleanup group 0x01213b70; the manifest names its compiler-generated funclet.
// The cleanup destroys the base if initialization throws; its FuncInfo is 0x01501a88.
void InitializeBase(void* storage, void (*initialize)())
{
    new (storage) ConstructedBase(initialize);
}

// The member destructor called by this cleanup is retail 0x00a20780.
struct CleanupMember_00a20780 {
    CleanupMember_00a20780();
    ~CleanupMember_00a20780();
};
struct ConstructedMember {
    unsigned int mPrefix[6];
    CleanupMember_00a20780 mMember;
    __forceinline ConstructedMember(void (*initialize)()) : mMember() { initialize(); }
};

// Retail cleanup group 0x0121a350; the manifest names its compiler-generated funclet.
// The cleanup destroys the member at +0x18; its FuncInfo is 0x015086b8.
void InitializeMember(void* storage, void (*initialize)())
{
    new (storage) ConstructedMember(initialize);
}

struct StaticLifetime {
    StaticLifetime();
    ~StaticLifetime();
};

// Retail cleanup group 0x01219d80; the manifest names its compiler-generated funclet.
// The second initialization uses bit 1 of the shared guard word at 0x0166f3a8.
// Its unwind funclet clears that bit; the following FuncInfo is 0x01507ffc.
void InitializeLocalStatics()
{
    static StaticLifetime first;
    static StaticLifetime second;
}

// Additional lifetime contexts; class suffixes name their retail cleanup targets.
void* AcquireCleanupStorage();
struct Local_00a67d30 {
    unsigned int mStorage[14];
    Local_00a67d30();
    ~Local_00a67d30();
};
struct Base_00a58af0 {
    Base_00a58af0();
    ~Base_00a58af0();
};
struct Derived_0121a290 : Base_00a58af0 {
    __forceinline Derived_0121a290(void (*body)()) : Base_00a58af0() { body(); }
};
// Retail cleanup group 0x0121a290; FuncInfo 0x015085c4.
void Build_0121a290(void (*body)())
{
    Local_00a67d30 local;
    new (AcquireCleanupStorage()) Derived_0121a290(body);
}
struct Base_00a53b10 {
    Base_00a53b10();
    ~Base_00a53b10();
};
struct Derived_0121a450 : Base_00a53b10 {
    __forceinline Derived_0121a450(void (*body)()) : Base_00a53b10() { body(); }
};
// Retail cleanup group 0x0121a450; FuncInfo 0x0150882c.
void Build_0121a450(void (*body)())
{
    Local_00a67d30 local;
    new (AcquireCleanupStorage()) Derived_0121a450(body);
}
struct Base_00a674d0 {
    Base_00a674d0();
    ~Base_00a674d0();
};
struct Derived_0121a520 : Base_00a674d0 {
    __forceinline Derived_0121a520(void (*body)()) : Base_00a674d0() { body(); }
};
// Retail cleanup group 0x0121a520; FuncInfo 0x0150896c.
void Build_0121a520(void (*body)())
{
    Local_00a67d30 local;
    new (AcquireCleanupStorage()) Derived_0121a520(body);
}
struct Base_00a68880 {
    Base_00a68880();
    ~Base_00a68880();
};
struct Derived_0121a600 : Base_00a68880 {
    __forceinline Derived_0121a600(void (*body)()) : Base_00a68880() { body(); }
};
// Retail cleanup group 0x0121a600; FuncInfo 0x01508ac0.
void Build_0121a600(void (*body)())
{
    Local_00a67d30 local;
    new (AcquireCleanupStorage()) Derived_0121a600(body);
}

struct Base_00a39230 {
    Base_00a39230();
    ~Base_00a39230();
};
struct Mid_005725f0 : Base_00a39230 {
    __forceinline Mid_005725f0(void (*body)()) : Base_00a39230() { body(); }
    ~Mid_005725f0();
};
struct Derived_01219910 : Mid_005725f0 { Derived_01219910(void (*body)()); };
// Retail cleanup group 0x01219910; FuncInfo 0x01507ab8.
Derived_01219910::Derived_01219910(void (*body)()) : Mid_005725f0(body) { body(); }
struct Base_008dde10 {
    Base_008dde10();
    ~Base_008dde10();
};
struct Local_00a228b0 { Local_00a228b0(); ~Local_00a228b0(); };
struct Derived_01219cf0 : Base_008dde10 { Derived_01219cf0(void (*body)()); };
// Retail cleanup group 0x01219cf0; FuncInfo 0x01507f58.
Derived_01219cf0::Derived_01219cf0(void (*body)()) : Base_008dde10() { Local_00a228b0 local; body(); }
struct Static_01217330 { Static_01217330(); ~Static_01217330(); };
// Retail cleanup group 0x01217330; guard word 0x0163a2ac, FuncInfo 0x015050ac.
void Build_01217330()
{
    static Static_01217330 local;
}
struct Base_00615bb0 {
    Base_00615bb0();
    ~Base_00615bb0();
};
struct Derived_0120e4d0 : Base_00615bb0 { __forceinline Derived_0120e4d0(void (*body)()) : Base_00615bb0() { body(); } };
// Retail cleanup group 0x0120e4d0; FuncInfo 0x014fbf2c.
void Build_0120e4d0(void* storage, void (*body)())
{
    new (storage) Derived_0120e4d0(body);
}

// Constructor member lifetimes recovered from the cleanup groups.
// Unmodeled words preserve the observed subobject starts; these contexts do not
// claim to reconstruct the owning game constructors. Member suffixes name the
// retail destructor targets, and each context records its FuncInfo address.
struct CleanupSubobject_00a16a20 {
    unsigned int mOpaque;
    CleanupSubobject_00a16a20();
    ~CleanupSubobject_00a16a20();
};

struct CleanupSubobject_005725f0 {
    unsigned int mOpaque;
    CleanupSubobject_005725f0();
    ~CleanupSubobject_005725f0();
};

struct CleanupSubobject_00615bb0 {
    unsigned int mOpaque;
    CleanupSubobject_00615bb0();
    ~CleanupSubobject_00615bb0();
};

struct CleanupSubobject_006b05c0 {
    unsigned int mOpaque;
    CleanupSubobject_006b05c0();
    ~CleanupSubobject_006b05c0();
};

struct CleanupSubobject_00700f90 {
    unsigned int mOpaque;
    CleanupSubobject_00700f90();
    ~CleanupSubobject_00700f90();
};

struct CleanupSubobject_0069d350 {
    unsigned int mOpaque;
    CleanupSubobject_0069d350();
    ~CleanupSubobject_0069d350();
};

struct CleanupSubobject_006ae110 {
    unsigned int mOpaque;
    CleanupSubobject_006ae110();
    ~CleanupSubobject_006ae110();
};

// Retail cleanup group 0x0120e280; FuncInfo 0x14fbca0.
struct Lifetime_0120e280 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_00615bb0 mResource2;  // +0xc
    unsigned int mUnmodeled3[2];
    CleanupSubobject_006b05c0 mResource3;  // +0x18
    unsigned int mUnmodeled4[6];
    CleanupSubobject_00700f90 mResource4;  // +0x34
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0069d350 mResource5;  // +0x54
    CleanupSubobject_006ae110 mResource6;  // +0x58
    Lifetime_0120e280(void (*initialize)());
};
Lifetime_0120e280::Lifetime_0120e280(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6()
{
    initialize();
}

struct CleanupSubobject_006b02b0 {
    unsigned int mOpaque;
    CleanupSubobject_006b02b0();
    ~CleanupSubobject_006b02b0();
};

// Retail cleanup group 0x0120e380; FuncInfo 0x14fbdb4.
struct Lifetime_0120e380 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_00615bb0 mResource2;  // +0xc
    unsigned int mUnmodeled3[2];
    CleanupSubobject_006b05c0 mResource3;  // +0x18
    unsigned int mUnmodeled4[6];
    CleanupSubobject_00700f90 mResource4;  // +0x34
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0069d350 mResource5;  // +0x54
    CleanupSubobject_006ae110 mResource6;  // +0x58
    unsigned int mUnmodeled7[1];
    CleanupSubobject_006b02b0 mResource7;  // +0x60
    Lifetime_0120e380(void (*initialize)());
};
Lifetime_0120e380::Lifetime_0120e380(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7()
{
    initialize();
}

struct CleanupSubobject_007a41a0 {
    unsigned int mOpaque;
    CleanupSubobject_007a41a0();
    ~CleanupSubobject_007a41a0();
};

struct CleanupSubobject_0041eb80 {
    unsigned int mOpaque;
    CleanupSubobject_0041eb80();
    ~CleanupSubobject_0041eb80();
};

struct CleanupSubobject_0041f270 {
    unsigned int mOpaque;
    CleanupSubobject_0041f270();
    ~CleanupSubobject_0041f270();
};

struct CleanupSubobject_007a9610 {
    unsigned int mOpaque;
    CleanupSubobject_007a9610();
    ~CleanupSubobject_007a9610();
};

struct CleanupSubobject_004a9b10 {
    unsigned int mOpaque;
    CleanupSubobject_004a9b10();
    ~CleanupSubobject_004a9b10();
};

// Retail cleanup group 0x0120f7f0; FuncInfo 0x14fd4f4.
struct Lifetime_0120f7f0 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    unsigned int mUnmodeled1[5];
    CleanupSubobject_007a41a0 mResource1;  // +0x18
    unsigned int mUnmodeled2[9];
    CleanupSubobject_007a41a0 mResource2;  // +0x40
    unsigned int mUnmodeled3[9];
    CleanupSubobject_007a41a0 mResource3;  // +0x68
    unsigned int mUnmodeled4[9];
    CleanupSubobject_007a41a0 mResource4;  // +0x90
    unsigned int mUnmodeled5[9];
    CleanupSubobject_007a41a0 mResource5;  // +0xb8
    unsigned int mUnmodeled6[9];
    CleanupSubobject_007a41a0 mResource6;  // +0xe0
    unsigned int mUnmodeled7[4];
    CleanupSubobject_0041eb80 mResource7;  // +0xf4
    unsigned int mUnmodeled8[4];
    CleanupSubobject_0041f270 mResource8;  // +0x108
    unsigned int mUnmodeled9[11];
    CleanupSubobject_007a9610 mResource9;  // +0x138
    CleanupSubobject_004a9b10 mResource10;  // +0x13c
    Lifetime_0120f7f0(void (*initialize)());
};
Lifetime_0120f7f0::Lifetime_0120f7f0(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8(), mResource9(), mResource10()
{
    initialize();
}

struct CleanupSubobject_00576620 {
    unsigned int mOpaque;
    CleanupSubobject_00576620();
    ~CleanupSubobject_00576620();
};

struct CleanupSubobject_006aadd0 {
    unsigned int mOpaque;
    CleanupSubobject_006aadd0();
    ~CleanupSubobject_006aadd0();
};

struct CleanupSubobject_0070f320 {
    unsigned int mOpaque;
    CleanupSubobject_0070f320();
    ~CleanupSubobject_0070f320();
};

struct CleanupSubobject_00713530 {
    unsigned int mOpaque;
    CleanupSubobject_00713530();
    ~CleanupSubobject_00713530();
};

struct CleanupSubobject_00711320 {
    unsigned int mOpaque;
    CleanupSubobject_00711320();
    ~CleanupSubobject_00711320();
};

struct CleanupSubobject_0070f390 {
    unsigned int mOpaque;
    CleanupSubobject_0070f390();
    ~CleanupSubobject_0070f390();
};

// Retail cleanup group 0x01210090; FuncInfo 0x14fde9c.
struct Lifetime_01210090 {
    unsigned int mUnmodeled0[1];
    CleanupSubobject_00576620 mResource0;  // +0x4
    CleanupSubobject_006aadd0 mResource1;  // +0x8
    unsigned int mUnmodeled2[7];
    CleanupSubobject_006aadd0 mResource2;  // +0x28
    unsigned int mUnmodeled3[7];
    CleanupSubobject_006aadd0 mResource3;  // +0x48
    unsigned int mUnmodeled4[7];
    CleanupSubobject_006aadd0 mResource4;  // +0x68
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0070f320 mResource5;  // +0x88
    unsigned int mUnmodeled6[4];
    CleanupSubobject_00713530 mResource6;  // +0x9c
    unsigned int mUnmodeled7[7];
    CleanupSubobject_00711320 mResource7;  // +0xbc
    unsigned int mUnmodeled8[7];
    CleanupSubobject_0070f390 mResource8;  // +0xdc
    Lifetime_01210090(void (*initialize)());
};
Lifetime_01210090::Lifetime_01210090(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8()
{
    initialize();
}

struct CleanupSubobject_00713560 {
    unsigned int mOpaque;
    CleanupSubobject_00713560();
    ~CleanupSubobject_00713560();
};

struct CleanupSubobject_00712820 {
    unsigned int mOpaque;
    CleanupSubobject_00712820();
    ~CleanupSubobject_00712820();
};

struct CleanupSubobject_007c65e0 {
    unsigned int mOpaque;
    CleanupSubobject_007c65e0();
    ~CleanupSubobject_007c65e0();
};

struct CleanupSubobject_0070f890 {
    unsigned int mOpaque;
    CleanupSubobject_0070f890();
    ~CleanupSubobject_0070f890();
};

struct CleanupSubobject_0070f4f0 {
    unsigned int mOpaque;
    CleanupSubobject_0070f4f0();
    ~CleanupSubobject_0070f4f0();
};

// Retail cleanup group 0x01210110; FuncInfo 0x14fdf08.
struct Lifetime_01210110 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_007a9610 mResource2;  // +0xc
    CleanupSubobject_00713560 mResource3;  // +0x10
    unsigned int mUnmodeled4[88];
    CleanupSubobject_00712820 mResource4;  // +0x174
    unsigned int mUnmodeled5[7];
    CleanupSubobject_007c65e0 mResource5;  // +0x194
    unsigned int mUnmodeled6[8];
    CleanupSubobject_0070f890 mResource6;  // +0x1b8
    unsigned int mUnmodeled7[18];
    CleanupSubobject_004a9b10 mResource7;  // +0x204
    unsigned int mUnmodeled8[15];
    CleanupSubobject_0070f4f0 mResource8;  // +0x244
    Lifetime_01210110(void (*initialize)());
};
Lifetime_01210110::Lifetime_01210110(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8()
{
    initialize();
}

struct CleanupSubobject_00711350 {
    unsigned int mOpaque;
    CleanupSubobject_00711350();
    ~CleanupSubobject_00711350();
};

struct CleanupSubobject_00530670 {
    unsigned int mOpaque;
    CleanupSubobject_00530670();
    ~CleanupSubobject_00530670();
};

// Retail cleanup group 0x01210190; FuncInfo 0x14fdf74.
struct Lifetime_01210190 {
    unsigned int mUnmodeled0[1];
    CleanupSubobject_00576620 mResource0;  // +0x4
    CleanupSubobject_006aadd0 mResource1;  // +0x8
    unsigned int mUnmodeled2[7];
    CleanupSubobject_006aadd0 mResource2;  // +0x28
    unsigned int mUnmodeled3[7];
    CleanupSubobject_006aadd0 mResource3;  // +0x48
    unsigned int mUnmodeled4[7];
    CleanupSubobject_006aadd0 mResource4;  // +0x68
    unsigned int mUnmodeled5[7];
    CleanupSubobject_0070f320 mResource5;  // +0x88
    unsigned int mUnmodeled6[4];
    CleanupSubobject_00713530 mResource6;  // +0x9c
    unsigned int mUnmodeled7[7];
    CleanupSubobject_00711320 mResource7;  // +0xbc
    unsigned int mUnmodeled8[7];
    CleanupSubobject_0070f390 mResource8;  // +0xdc
    unsigned int mUnmodeled9[4];
    CleanupSubobject_00711350 mResource9;  // +0xf0
    unsigned int mUnmodeled10[7];
    CleanupSubobject_00530670 mResource10;  // +0x110
    Lifetime_01210190(void (*initialize)());
};
Lifetime_01210190::Lifetime_01210190(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8(), mResource9(), mResource10()
{
    initialize();
}

struct CleanupSubobject_007c6190 {
    unsigned int mOpaque;
    CleanupSubobject_007c6190();
    ~CleanupSubobject_007c6190();
};

struct CleanupSubobject_007e2680 {
    unsigned int mOpaque;
    CleanupSubobject_007e2680();
    ~CleanupSubobject_007e2680();
};

struct CleanupSubobject_004e1bf0 {
    unsigned int mOpaque;
    CleanupSubobject_004e1bf0();
    ~CleanupSubobject_004e1bf0();
};

struct CleanupSubobject_007e3250 {
    unsigned int mOpaque;
    CleanupSubobject_007e3250();
    ~CleanupSubobject_007e3250();
};

struct CleanupSubobject_007e27a0 {
    unsigned int mOpaque;
    CleanupSubobject_007e27a0();
    ~CleanupSubobject_007e27a0();
};

// Retail cleanup group 0x01216810; FuncInfo 0x1504754.
struct Lifetime_01216810 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_007c6190 mResource1;  // +0x4
    CleanupSubobject_005725f0 mResource2;  // +0x8
    unsigned int mUnmodeled3[3];
    CleanupSubobject_00530670 mResource3;  // +0x18
    unsigned int mUnmodeled4[4];
    CleanupSubobject_007e2680 mResource4;  // +0x2c
    unsigned int mUnmodeled5[24];
    CleanupSubobject_004e1bf0 mResource5;  // +0x90
    unsigned int mUnmodeled6[4];
    CleanupSubobject_007e3250 mResource6;  // +0xa4
    unsigned int mUnmodeled7[4];
    CleanupSubobject_007c65e0 mResource7;  // +0xb8
    unsigned int mUnmodeled8[7];
    CleanupSubobject_007e27a0 mResource8;  // +0xd8
    Lifetime_01216810(void (*initialize)());
};
Lifetime_01216810::Lifetime_01216810(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6(), mResource7(), mResource8()
{
    initialize();
}

struct CleanupSubobject_0072a180 {
    unsigned int mOpaque;
    CleanupSubobject_0072a180();
    ~CleanupSubobject_0072a180();
};

// Retail cleanup group 0x01217e80; FuncInfo 0x1505df4.
struct Lifetime_01217e80 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[1];
    CleanupSubobject_0072a180 mResource1;  // +0x10
    unsigned int mUnmodeled2[216];
    CleanupSubobject_007a9610 mResource2;  // +0x374
    CleanupSubobject_007a9610 mResource3;  // +0x378
    CleanupSubobject_007a9610 mResource4;  // +0x37c
    CleanupSubobject_007a9610 mResource5;  // +0x380
    CleanupSubobject_007a9610 mResource6;  // +0x384
    Lifetime_01217e80(void (*initialize)());
};
Lifetime_01217e80::Lifetime_01217e80(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6()
{
    initialize();
}

struct CleanupSubobject_00a678a0 {
    unsigned int mOpaque;
    CleanupSubobject_00a678a0();
    ~CleanupSubobject_00a678a0();
};

struct CleanupSubobject_00a20780 {
    unsigned int mOpaque;
    CleanupSubobject_00a20780();
    ~CleanupSubobject_00a20780();
};

struct CleanupSubobject_00a63d20 {
    unsigned int mOpaque;
    CleanupSubobject_00a63d20();
    ~CleanupSubobject_00a63d20();
};

struct CleanupSubobject_00a68af0 {
    unsigned int mOpaque;
    CleanupSubobject_00a68af0();
    ~CleanupSubobject_00a68af0();
};

struct CleanupSubobject_00a66670 {
    unsigned int mOpaque;
    CleanupSubobject_00a66670();
    ~CleanupSubobject_00a66670();
};

struct CleanupSubobject_00a683b0 {
    unsigned int mOpaque;
    CleanupSubobject_00a683b0();
    ~CleanupSubobject_00a683b0();
};

// Retail cleanup group 0x0121a620; FuncInfo 0x1508ae4.
struct Lifetime_0121a620 {
    CleanupSubobject_00a678a0 mResource0;  // +0x0
    CleanupSubobject_00a20780 mResource1;  // +0x4
    unsigned int mUnmodeled2[2];
    CleanupSubobject_00a20780 mResource2;  // +0x10
    unsigned int mUnmodeled3[2];
    CleanupSubobject_00a63d20 mResource3;  // +0x1c
    unsigned int mUnmodeled4[23];
    CleanupSubobject_00a68af0 mResource4;  // +0x7c
    unsigned int mUnmodeled5[53];
    CleanupSubobject_00a66670 mResource5;  // +0x154
    unsigned int mUnmodeled6[58];
    CleanupSubobject_00a683b0 mResource6;  // +0x240
    Lifetime_0121a620(void (*initialize)());
};
Lifetime_0121a620::Lifetime_0121a620(void (*initialize)())
    : mResource0(), mResource1(), mResource2(), mResource3(), mResource4(), mResource5(), mResource6()
{
    initialize();
}

// Retail cleanup group 0x01215e20; FuncInfo 0x1503d94.
struct Lifetime_01215e20 {
    unsigned int mUnmodeled0[25];
    CleanupSubobject_004e1bf0 mResource0;  // +0x64
    unsigned int mUnmodeled1[14];
    CleanupSubobject_004e1bf0 mResource1;  // +0xa0
    Lifetime_01215e20(void (*initialize)());
};
Lifetime_01215e20::Lifetime_01215e20(void (*initialize)())
    : mResource0(),
      mResource1()
{
    initialize();
}

struct CleanupSubobject_00a34620 {
    unsigned int mOpaque;
    CleanupSubobject_00a34620();
    ~CleanupSubobject_00a34620();
};

struct CleanupSubobject_00a14330 {
    unsigned int mOpaque;
    CleanupSubobject_00a14330();
    ~CleanupSubobject_00a14330();
};

struct CleanupSubobject_00a272f0 {
    unsigned int mOpaque;
    CleanupSubobject_00a272f0();
    ~CleanupSubobject_00a272f0();
};

// Retail cleanup group 0x01218c40; FuncInfo 0x1506ed0.
struct Lifetime_01218c40 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[1];
    CleanupSubobject_00a34620 mResource1;  // +0x10
    unsigned int mUnmodeled2[601];
    CleanupSubobject_00530670 mResource2;  // +0x978
    unsigned int mUnmodeled3[3];
    CleanupSubobject_00530670 mResource3;  // +0x988
    unsigned int mUnmodeled4[4];
    CleanupSubobject_00a14330 mResource4;  // +0x99c
    unsigned int mUnmodeled5[269];
    CleanupSubobject_00a272f0 mResource5;  // +0xdd4
    Lifetime_01218c40(void (*initialize)());
};
Lifetime_01218c40::Lifetime_01218c40(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5()
{
    initialize();
}

// Retail cleanup group 0x012197e0; FuncInfo 0x1507970.
struct Lifetime_012197e0 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[1];
    CleanupSubobject_007a9610 mResource1;  // +0x10
    CleanupSubobject_007a9610 mResource2;  // +0x14
    unsigned int mUnmodeled3[8];
    CleanupSubobject_007a9610 mResource3;  // +0x38
    unsigned int mUnmodeled4[7];
    CleanupSubobject_0072a180 mResource4;  // +0x58
    unsigned int mUnmodeled5[216];
    CleanupSubobject_0072a180 mResource5;  // +0x3bc
    unsigned int mUnmodeled6[216];
    CleanupSubobject_0072a180 mResource6;  // +0x720
    Lifetime_012197e0(void (*initialize)());
};
Lifetime_012197e0::Lifetime_012197e0(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6()
{
    initialize();
}

struct CleanupSubobject_005725a0 {
    unsigned int mOpaque;
    CleanupSubobject_005725a0();
    ~CleanupSubobject_005725a0();
};

struct CleanupSubobject_00700ed0 {
    unsigned int mOpaque;
    CleanupSubobject_00700ed0();
    ~CleanupSubobject_00700ed0();
};

struct CleanupSubobject_00421230 {
    unsigned int mOpaque;
    CleanupSubobject_00421230();
    ~CleanupSubobject_00421230();
};

struct CleanupSubobject_0041e090 {
    unsigned int mOpaque;
    CleanupSubobject_0041e090();
    ~CleanupSubobject_0041e090();
};

// Retail cleanup group 0x012150f0; FuncInfo 0x150312c.
struct Lifetime_012150f0 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725a0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_0041eb80 mResource2;  // +0xc
    unsigned int mUnmodeled3[4];
    CleanupSubobject_0041eb80 mResource3;  // +0x20
    unsigned int mUnmodeled4[4];
    CleanupSubobject_00700ed0 mResource4;  // +0x34
    unsigned int mUnmodeled5[5];
    CleanupSubobject_00421230 mResource5;  // +0x4c
    unsigned int mUnmodeled6[4];
    CleanupSubobject_007a9610 mResource6;  // +0x60
    unsigned int mUnmodeled7[6];
    CleanupSubobject_0041e090 mResource7;  // +0x7c
    Lifetime_012150f0(void (*initialize)());
};
Lifetime_012150f0::Lifetime_012150f0(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}

struct CleanupSubobject_00768200 {
    unsigned int mOpaque;
    CleanupSubobject_00768200();
    ~CleanupSubobject_00768200();
};

// Retail cleanup group 0x01213150; FuncInfo 0x1501044.
struct Lifetime_01213150 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725f0 mResource1;  // +0x4
    unsigned int mUnmodeled2[1];
    CleanupSubobject_0069d350 mResource2;  // +0xc
    CleanupSubobject_0069d350 mResource3;  // +0x10
    CleanupSubobject_007a9610 mResource4;  // +0x14
    unsigned int mUnmodeled5[4];
    CleanupSubobject_0069d350 mResource5;  // +0x28
    CleanupSubobject_00768200 mResource6;  // +0x2c
    unsigned int mUnmodeled7[52];
    CleanupSubobject_007a9610 mResource7;  // +0x100
    Lifetime_01213150(void (*initialize)());
};
Lifetime_01213150::Lifetime_01213150(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}

struct CleanupSubobject_0069d1c0 {
    unsigned int mOpaque;
    CleanupSubobject_0069d1c0();
    ~CleanupSubobject_0069d1c0();
};

struct CleanupSubobject_00933960 {
    unsigned int mOpaque;
    CleanupSubobject_00933960();
    ~CleanupSubobject_00933960();
};

struct CleanupSubobject_00929450 {
    unsigned int mOpaque;
    CleanupSubobject_00929450();
    ~CleanupSubobject_00929450();
};

struct CleanupSubobject_00922130 {
    unsigned int mOpaque;
    CleanupSubobject_00922130();
    ~CleanupSubobject_00922130();
};

struct CleanupSubobject_006bd2f0 {
    unsigned int mOpaque;
    CleanupSubobject_006bd2f0();
    ~CleanupSubobject_006bd2f0();
};

struct CleanupSubobject_006bef60 {
    unsigned int mOpaque;
    CleanupSubobject_006bef60();
    ~CleanupSubobject_006bef60();
};

// Retail cleanup group 0x0120ea30; FuncInfo 0x14fc650.
struct Lifetime_0120ea30 {
    CleanupSubobject_0069d1c0 mResource0;  // +0x0
    unsigned int mUnmodeled1[7];
    CleanupSubobject_00933960 mResource1;  // +0x20
    unsigned int mUnmodeled2[3];
    CleanupSubobject_00929450 mResource2;  // +0x30
    unsigned int mUnmodeled3[273];
    CleanupSubobject_00922130 mResource3;  // +0x478
    unsigned int mUnmodeled4[11];
    CleanupSubobject_00922130 mResource4;  // +0x4a8
    unsigned int mUnmodeled5[17];
    CleanupSubobject_006bd2f0 mResource5;  // +0x4f0
    unsigned int mUnmodeled6[23];
    CleanupSubobject_006bef60 mResource6;  // +0x550
    unsigned int mUnmodeled7[9];
    CleanupSubobject_006bef60 mResource7;  // +0x578
    Lifetime_0120ea30(void (*initialize)());
};
Lifetime_0120ea30::Lifetime_0120ea30(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}

// Retail cleanup group 0x01219770; FuncInfo 0x150790c.
struct Lifetime_01219770 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[1];
    CleanupSubobject_007a9610 mResource1;  // +0x10
    CleanupSubobject_007a9610 mResource2;  // +0x14
    unsigned int mUnmodeled3[8];
    CleanupSubobject_007a9610 mResource3;  // +0x38
    unsigned int mUnmodeled4[7];
    CleanupSubobject_0072a180 mResource4;  // +0x58
    unsigned int mUnmodeled5[216];
    CleanupSubobject_0072a180 mResource5;  // +0x3bc
    unsigned int mUnmodeled6[216];
    CleanupSubobject_0072a180 mResource6;  // +0x720
    unsigned int mUnmodeled7[216];
    CleanupSubobject_0072a180 mResource7;  // +0xa84
    Lifetime_01219770(void (*initialize)());
};
Lifetime_01219770::Lifetime_01219770(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7()
{
    initialize();
}

// Retail cleanup group 0x01217df0; FuncInfo 0x1505d88.
struct Lifetime_01217df0 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[1];
    CleanupSubobject_0072a180 mResource1;  // +0x10
    unsigned int mUnmodeled2[216];
    CleanupSubobject_007a9610 mResource2;  // +0x374
    CleanupSubobject_007a9610 mResource3;  // +0x378
    CleanupSubobject_007a9610 mResource4;  // +0x37c
    CleanupSubobject_007a9610 mResource5;  // +0x380
    CleanupSubobject_007a9610 mResource6;  // +0x384
    unsigned int mUnmodeled7[1];
    CleanupSubobject_00a34620 mResource7;  // +0x38c
    unsigned int mUnmodeled8[603];
    CleanupSubobject_00933960 mResource8;  // +0xcfc
    Lifetime_01217df0(void (*initialize)());
};
Lifetime_01217df0::Lifetime_01217df0(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7(),
      mResource8()
{
    initialize();
}

struct CleanupSubobject_00a39230 {
    unsigned int mOpaque;
    CleanupSubobject_00a39230();
    ~CleanupSubobject_00a39230();
};

// Retail cleanup group 0x01219860; FuncInfo 0x1507a00.
struct Lifetime_01219860 {
    CleanupSubobject_00a39230 mResource0;  // +0x0
    unsigned int mUnmodeled1[5];
    CleanupSubobject_0072a180 mResource1;  // +0x18
    unsigned int mUnmodeled2[216];
    CleanupSubobject_0072a180 mResource2;  // +0x37c
    unsigned int mUnmodeled3[216];
    CleanupSubobject_0072a180 mResource3;  // +0x6e0
    unsigned int mUnmodeled4[216];
    CleanupSubobject_0072a180 mResource4;  // +0xa44
    unsigned int mUnmodeled5[216];
    CleanupSubobject_0072a180 mResource5;  // +0xda8
    unsigned int mUnmodeled6[216];
    CleanupSubobject_0072a180 mResource6;  // +0x110c
    unsigned int mUnmodeled7[216];
    CleanupSubobject_0072a180 mResource7;  // +0x1470
    unsigned int mUnmodeled8[216];
    CleanupSubobject_0072a180 mResource8;  // +0x17d4
    unsigned int mUnmodeled9[216];
    CleanupSubobject_0072a180 mResource9;  // +0x1b38
    Lifetime_01219860(void (*initialize)());
};
Lifetime_01219860::Lifetime_01219860(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7(),
      mResource8(),
      mResource9()
{
    initialize();
}

struct CleanupSubobject_005a2300 {
    unsigned int mOpaque;
    CleanupSubobject_005a2300();
    ~CleanupSubobject_005a2300();
};

// Retail cleanup group 0x01216210; FuncInfo 0x1504240.
struct Lifetime_01216210 {
    CleanupSubobject_005a2300 mResource0;  // +0x0
    unsigned int mUnmodeled1[1];
    CleanupSubobject_005725f0 mResource1;  // +0x8
    unsigned int mUnmodeled2[1];
    CleanupSubobject_004a9b10 mResource2;  // +0x10
    CleanupSubobject_004e1bf0 mResource3;  // +0x14
    unsigned int mUnmodeled4[6];
    CleanupSubobject_004e1bf0 mResource4;  // +0x30
    unsigned int mUnmodeled5[4];
    CleanupSubobject_004e1bf0 mResource5;  // +0x44
    unsigned int mUnmodeled6[4];
    CleanupSubobject_004e1bf0 mResource6;  // +0x58
    unsigned int mUnmodeled7[4];
    CleanupSubobject_004e1bf0 mResource7;  // +0x6c
    unsigned int mUnmodeled8[4];
    CleanupSubobject_004e1bf0 mResource8;  // +0x80
    unsigned int mUnmodeled9[45];
    CleanupSubobject_004e1bf0 mResource9;  // +0x138
    unsigned int mUnmodeled10[4];
    CleanupSubobject_004e1bf0 mResource10;  // +0x14c
    Lifetime_01216210(void (*initialize)());
};
Lifetime_01216210::Lifetime_01216210(void (*initialize)())
    : mResource0(),
      mResource1(),
      mResource2(),
      mResource3(),
      mResource4(),
      mResource5(),
      mResource6(),
      mResource7(),
      mResource8(),
      mResource9(),
      mResource10()
{
    initialize();
}
