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

struct CleanupSubobject_00a32550 {
    unsigned int mOpaque;
    CleanupSubobject_00a32550();
    ~CleanupSubobject_00a32550();
};

struct CleanupSubobject_00572ab0 {
    unsigned int mOpaque;
    CleanupSubobject_00572ab0();
    ~CleanupSubobject_00572ab0();
};

struct CleanupSubobject_00a42820 {
    unsigned int mOpaque;
    CleanupSubobject_00a42820();
    ~CleanupSubobject_00a42820();
};

struct CleanupSubobject_007a4c90 {
    unsigned int mOpaque;
    CleanupSubobject_007a4c90();
    ~CleanupSubobject_007a4c90();
};

struct CleanupSubobject_0073a820 {
    unsigned int mOpaque;
    CleanupSubobject_0073a820();
    ~CleanupSubobject_0073a820();
};

struct CleanupSubobject_00a43ce0 {
    unsigned int mOpaque;
    CleanupSubobject_00a43ce0();
    ~CleanupSubobject_00a43ce0();
};

// Retail cleanup group 0x01219fa0; FuncInfo 0x1508268.
struct Lifetime_01219fa0 {
    CleanupSubobject_00a32550 mResource0;  // +0x0
    unsigned int mUnmodeled1[356103];
    CleanupSubobject_00572ab0 mResource1;  // +0x15bc20
    unsigned int mUnmodeled2[4];
    CleanupSubobject_00a20780 mResource2;  // +0x15bc34
    unsigned int mUnmodeled3[15];
    CleanupSubobject_007a9610 mResource3;  // +0x15bc74
    CleanupSubobject_0069d350 mResource4;  // +0x15bc78
    CleanupSubobject_0069d350 mResource5;  // +0x15bc7c
    CleanupSubobject_00a42820 mResource6;  // +0x15bc80
    unsigned int mUnmodeled7[23];
    CleanupSubobject_007a4c90 mResource7;  // +0x15bce0
    CleanupSubobject_0073a820 mResource8;  // +0x15bce4
    CleanupSubobject_0069d350 mResource9;  // +0x15bce8
    CleanupSubobject_007a9610 mResource10;  // +0x15bcec
    CleanupSubobject_00a43ce0 mResource11;  // +0x15bcf0
    unsigned int mUnmodeled12[141];
    CleanupSubobject_00933960 mResource12;  // +0x15bf28
    Lifetime_01219fa0(void (*initialize)());
};
Lifetime_01219fa0::Lifetime_01219fa0(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12()
{
    initialize();
}

struct CleanupSubobject_0070c820 {
    unsigned int mOpaque;
    CleanupSubobject_0070c820();
    ~CleanupSubobject_0070c820();
};

struct CleanupSubobject_007051d0 {
    unsigned int mOpaque;
    CleanupSubobject_007051d0();
    ~CleanupSubobject_007051d0();
};

struct CleanupSubobject_00706a40 {
    unsigned int mOpaque;
    CleanupSubobject_00706a40();
    ~CleanupSubobject_00706a40();
};

struct CleanupSubobject_00708590 {
    unsigned int mOpaque;
    CleanupSubobject_00708590();
    ~CleanupSubobject_00708590();
};

struct CleanupSubobject_00720f10 {
    unsigned int mOpaque;
    CleanupSubobject_00720f10();
    ~CleanupSubobject_00720f10();
};

struct CleanupSubobject_00a65a90 {
    unsigned int mOpaque;
    CleanupSubobject_00a65a90();
    ~CleanupSubobject_00a65a90();
};

// Retail cleanup group 0x0120fbe0; FuncInfo 0x14fd920.
struct Lifetime_0120fbe0 {
    CleanupSubobject_00a16a20 mResource0;  // +0x0
    CleanupSubobject_005725a0 mResource1;  // +0x4
    unsigned int mUnmodeled2[17];
    CleanupSubobject_007a41a0 mResource2;  // +0x4c
    unsigned int mUnmodeled3[127];
    CleanupSubobject_007a9610 mResource3;  // +0x24c
    unsigned int mUnmodeled4[118];
    CleanupSubobject_0070c820 mResource4;  // +0x428
    unsigned int mUnmodeled5[7];
    CleanupSubobject_007051d0 mResource5;  // +0x448
    CleanupSubobject_00706a40 mResource6;  // +0x44c
    unsigned int mUnmodeled7[10];
    CleanupSubobject_0072a180 mResource7;  // +0x478
    unsigned int mUnmodeled8[70];
    CleanupSubobject_00708590 mResource8;  // +0x594
    unsigned int mUnmodeled9[7];
    CleanupSubobject_004e1bf0 mResource9;  // +0x5b4
    unsigned int mUnmodeled10[7];
    CleanupSubobject_00720f10 mResource10;  // +0x5d4
    unsigned int mUnmodeled11[10];
    CleanupSubobject_00a65a90 mResource11;  // +0x600
    unsigned int mUnmodeled12[1];
    CleanupSubobject_00708590 mResource12;  // +0x608
    unsigned int mUnmodeled13[7];
    CleanupSubobject_004e1bf0 mResource13;  // +0x628
    Lifetime_0120fbe0(void (*initialize)());
};
Lifetime_0120fbe0::Lifetime_0120fbe0(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13()
{
    initialize();
}

struct CleanupSubobject_0083cd60 {
    unsigned int mOpaque;
    CleanupSubobject_0083cd60();
    ~CleanupSubobject_0083cd60();
};

struct CleanupSubobject_008471a0 {
    unsigned int mOpaque;
    CleanupSubobject_008471a0();
    ~CleanupSubobject_008471a0();
};

struct CleanupSubobject_008471d0 {
    unsigned int mOpaque;
    CleanupSubobject_008471d0();
    ~CleanupSubobject_008471d0();
};

struct CleanupSubobject_00846ad0 {
    unsigned int mOpaque;
    CleanupSubobject_00846ad0();
    ~CleanupSubobject_00846ad0();
};

// Retail cleanup group 0x01217c10; FuncInfo 0x1505b2c.
struct Lifetime_01217c10 {
    unsigned int mUnmodeled0[5];
    CleanupSubobject_0069d350 mResource0;  // +0x14
    CleanupSubobject_0069d350 mResource1;  // +0x18
    unsigned int mUnmodeled2[4];
    CleanupSubobject_0083cd60 mResource2;  // +0x2c
    unsigned int mUnmodeled3[7];
    CleanupSubobject_008471a0 mResource3;  // +0x4c
    unsigned int mUnmodeled4[7];
    CleanupSubobject_008471d0 mResource4;  // +0x6c
    unsigned int mUnmodeled5[7];
    CleanupSubobject_00846ad0 mResource5;  // +0x8c
    unsigned int mUnmodeled6[7];
    CleanupSubobject_00846ad0 mResource6;  // +0xac
    unsigned int mUnmodeled7[7];
    CleanupSubobject_0069d350 mResource7;  // +0xcc
    CleanupSubobject_00530670 mResource8;  // +0xd0
    unsigned int mUnmodeled9[3];
    CleanupSubobject_00530670 mResource9;  // +0xe0
    unsigned int mUnmodeled10[4];
    CleanupSubobject_00530670 mResource10;  // +0xf4
    unsigned int mUnmodeled11[4];
    CleanupSubobject_007a41a0 mResource11;  // +0x108
    unsigned int mUnmodeled12[4];
    CleanupSubobject_007a41a0 mResource12;  // +0x11c
    unsigned int mUnmodeled13[4];
    CleanupSubobject_00530670 mResource13;  // +0x130
    unsigned int mUnmodeled14[3];
    CleanupSubobject_004e1bf0 mResource14;  // +0x140
    unsigned int mUnmodeled15[4];
    CleanupSubobject_00530670 mResource15;  // +0x154
    Lifetime_01217c10(void (*initialize)());
};
Lifetime_01217c10::Lifetime_01217c10(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15()
{
    initialize();
}

struct CleanupSubobject_004b5440 {
    unsigned int mOpaque;
    CleanupSubobject_004b5440();
    ~CleanupSubobject_004b5440();
};

struct CleanupSubobject_0067e0f0 {
    unsigned int mOpaque;
    CleanupSubobject_0067e0f0();
    ~CleanupSubobject_0067e0f0();
};

// Retail cleanup group 0x012166f0; FuncInfo 0x1504648.
struct Lifetime_012166f0 {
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
    unsigned int mUnmodeled9[7];
    CleanupSubobject_006aadd0 mResource9;  // +0xf8
    unsigned int mUnmodeled10[7];
    CleanupSubobject_004b5440 mResource10;  // +0x118
    unsigned int mUnmodeled11[4];
    CleanupSubobject_004b5440 mResource11;  // +0x12c
    unsigned int mUnmodeled12[4];
    CleanupSubobject_00572ab0 mResource12;  // +0x140
    unsigned int mUnmodeled13[4];
    CleanupSubobject_007a9610 mResource13;  // +0x154
    CleanupSubobject_007a9610 mResource14;  // +0x158
    CleanupSubobject_0067e0f0 mResource15;  // +0x15c
    Lifetime_012166f0(void (*initialize)());
};
Lifetime_012166f0::Lifetime_012166f0(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15()
{
    initialize();
}

struct CleanupSubobject_006abf10 {
    unsigned int mOpaque;
    CleanupSubobject_006abf10();
    ~CleanupSubobject_006abf10();
};

struct CleanupSubobject_0068a710 {
    unsigned int mOpaque;
    CleanupSubobject_0068a710();
    ~CleanupSubobject_0068a710();
};

struct CleanupSubobject_00686320 {
    unsigned int mOpaque;
    CleanupSubobject_00686320();
    ~CleanupSubobject_00686320();
};

struct CleanupSubobject_006a5f40 {
    unsigned int mOpaque;
    CleanupSubobject_006a5f40();
    ~CleanupSubobject_006a5f40();
};

struct CleanupSubobject_006aae00 {
    unsigned int mOpaque;
    CleanupSubobject_006aae00();
    ~CleanupSubobject_006aae00();
};

// Retail cleanup group 0x0120dce0; FuncInfo 0x14fb598.
struct Lifetime_0120dce0 {
    unsigned int mUnmodeled0[1];
    CleanupSubobject_006abf10 mResource0;  // +0x4
    unsigned int mUnmodeled1[1];
    CleanupSubobject_007c6190 mResource1;  // +0xc
    unsigned int mUnmodeled2[4];
    CleanupSubobject_0068a710 mResource2;  // +0x20
    unsigned int mUnmodeled3[6];
    CleanupSubobject_00686320 mResource3;  // +0x3c
    unsigned int mUnmodeled4[13];
    CleanupSubobject_006a5f40 mResource4;  // +0x74
    unsigned int mUnmodeled5[7];
    CleanupSubobject_006aadd0 mResource5;  // +0x94
    unsigned int mUnmodeled6[7];
    CleanupSubobject_006aae00 mResource6;  // +0xb4
    unsigned int mUnmodeled7[7];
    CleanupSubobject_006aadd0 mResource7;  // +0xd4
    unsigned int mUnmodeled8[7];
    CleanupSubobject_006aae00 mResource8;  // +0xf4
    unsigned int mUnmodeled9[7];
    CleanupSubobject_004e1bf0 mResource9;  // +0x114
    unsigned int mUnmodeled10[4];
    CleanupSubobject_006aadd0 mResource10;  // +0x128
    unsigned int mUnmodeled11[7];
    CleanupSubobject_006aae00 mResource11;  // +0x148
    unsigned int mUnmodeled12[7];
    CleanupSubobject_00530670 mResource12;  // +0x168
    unsigned int mUnmodeled13[3];
    CleanupSubobject_007a9610 mResource13;  // +0x178
    CleanupSubobject_007a9610 mResource14;  // +0x17c
    CleanupSubobject_00530670 mResource15;  // +0x180
    Lifetime_0120dce0(void (*initialize)());
};
Lifetime_0120dce0::Lifetime_0120dce0(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15()
{
    initialize();
}

struct CleanupSubobject_00a10800 {
    unsigned int mOpaque;
    CleanupSubobject_00a10800();
    ~CleanupSubobject_00a10800();
};

// Retail cleanup group 0x01218290; FuncInfo 0x1506320.
struct Lifetime_01218290 {
    unsigned int mUnmodeled0[2];
    CleanupSubobject_005725f0 mResource0;  // +0x8
    unsigned int mUnmodeled1[3];
    CleanupSubobject_00530670 mResource1;  // +0x18
    unsigned int mUnmodeled2[3];
    CleanupSubobject_00530670 mResource2;  // +0x28
    unsigned int mUnmodeled3[6];
    CleanupSubobject_007a9610 mResource3;  // +0x44
    unsigned int mUnmodeled4[39];
    CleanupSubobject_00a10800 mResource4;  // +0xe4
    unsigned int mUnmodeled5[4];
    CleanupSubobject_00a272f0 mResource5;  // +0xf8
    unsigned int mUnmodeled6[119];
    CleanupSubobject_0073a820 mResource6;  // +0x2d8
    CleanupSubobject_007a9610 mResource7;  // +0x2dc
    CleanupSubobject_0072a180 mResource8;  // +0x2e0
    unsigned int mUnmodeled9[21];
    CleanupSubobject_00a14330 mResource9;  // +0x338
    unsigned int mUnmodeled10[119];
    CleanupSubobject_00a272f0 mResource10;  // +0x518
    unsigned int mUnmodeled11[219];
    CleanupSubobject_00a272f0 mResource11;  // +0x888
    unsigned int mUnmodeled12[219];
    CleanupSubobject_0072a180 mResource12;  // +0xbf8
    unsigned int mUnmodeled13[15];
    CleanupSubobject_007a9610 mResource13;  // +0xc38
    CleanupSubobject_0072a180 mResource14;  // +0xc3c
    unsigned int mUnmodeled15[15];
    CleanupSubobject_007a41a0 mResource15;  // +0xc7c
    Lifetime_01218290(void (*initialize)());
};
Lifetime_01218290::Lifetime_01218290(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15()
{
    initialize();
}

struct CleanupSubobject_00837fa0 {
    unsigned int mOpaque;
    CleanupSubobject_00837fa0();
    ~CleanupSubobject_00837fa0();
};

// Retail cleanup group 0x01217b10; FuncInfo 0x1505a78.
struct Lifetime_01217b10 {
    unsigned int mUnmodeled0[5];
    CleanupSubobject_0069d350 mResource0;  // +0x14
    CleanupSubobject_0069d350 mResource1;  // +0x18
    unsigned int mUnmodeled2[4];
    CleanupSubobject_0083cd60 mResource2;  // +0x2c
    unsigned int mUnmodeled3[7];
    CleanupSubobject_008471a0 mResource3;  // +0x4c
    unsigned int mUnmodeled4[7];
    CleanupSubobject_008471d0 mResource4;  // +0x6c
    unsigned int mUnmodeled5[7];
    CleanupSubobject_00846ad0 mResource5;  // +0x8c
    unsigned int mUnmodeled6[7];
    CleanupSubobject_00846ad0 mResource6;  // +0xac
    unsigned int mUnmodeled7[7];
    CleanupSubobject_0069d350 mResource7;  // +0xcc
    CleanupSubobject_00530670 mResource8;  // +0xd0
    unsigned int mUnmodeled9[3];
    CleanupSubobject_00530670 mResource9;  // +0xe0
    unsigned int mUnmodeled10[4];
    CleanupSubobject_00530670 mResource10;  // +0xf4
    unsigned int mUnmodeled11[4];
    CleanupSubobject_007a41a0 mResource11;  // +0x108
    unsigned int mUnmodeled12[4];
    CleanupSubobject_007a41a0 mResource12;  // +0x11c
    unsigned int mUnmodeled13[4];
    CleanupSubobject_00530670 mResource13;  // +0x130
    unsigned int mUnmodeled14[3];
    CleanupSubobject_004e1bf0 mResource14;  // +0x140
    unsigned int mUnmodeled15[4];
    CleanupSubobject_00530670 mResource15;  // +0x154
    unsigned int mUnmodeled16[5];
    CleanupSubobject_00837fa0 mResource16;  // +0x16c
    unsigned int mUnmodeled17[16];
    CleanupSubobject_00530670 mResource17;  // +0x1b0
    Lifetime_01217b10(void (*initialize)());
};
Lifetime_01217b10::Lifetime_01217b10(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15(),
      mResource16(),
      mResource17()
{
    initialize();
}

struct CleanupSubobject_00922e10 {
    unsigned int mOpaque;
    CleanupSubobject_00922e10();
    ~CleanupSubobject_00922e10();
};

struct CleanupSubobject_00a20770 {
    unsigned int mOpaque;
    CleanupSubobject_00a20770();
    ~CleanupSubobject_00a20770();
};

struct CleanupSubobject_00a20790 {
    unsigned int mOpaque;
    CleanupSubobject_00a20790();
    ~CleanupSubobject_00a20790();
};

struct CleanupSubobject_011e64d0 {
    unsigned int mOpaque;
    CleanupSubobject_011e64d0();
    ~CleanupSubobject_011e64d0();
};

struct CleanupSubobject_00a227d0 {
    unsigned int mOpaque;
    CleanupSubobject_00a227d0();
    ~CleanupSubobject_00a227d0();
};

struct CleanupSubobject_00a30410 {
    unsigned int mOpaque;
    CleanupSubobject_00a30410();
    ~CleanupSubobject_00a30410();
};

struct CleanupSubobject_00a2e620 {
    unsigned int mOpaque;
    CleanupSubobject_00a2e620();
    ~CleanupSubobject_00a2e620();
};

struct CleanupSubobject_00a2bde0 {
    unsigned int mOpaque;
    CleanupSubobject_00a2bde0();
    ~CleanupSubobject_00a2bde0();
};

struct CleanupSubobject_00a23920 {
    unsigned int mOpaque;
    CleanupSubobject_00a23920();
    ~CleanupSubobject_00a23920();
};

struct CleanupSubobject_00a32500 {
    unsigned int mOpaque;
    CleanupSubobject_00a32500();
    ~CleanupSubobject_00a32500();
};

struct CleanupSubobject_00a31120 {
    unsigned int mOpaque;
    CleanupSubobject_00a31120();
    ~CleanupSubobject_00a31120();
};

struct CleanupSubobject_00a27240 {
    unsigned int mOpaque;
    CleanupSubobject_00a27240();
    ~CleanupSubobject_00a27240();
};

struct CleanupSubobject_00a272d0 {
    unsigned int mOpaque;
    CleanupSubobject_00a272d0();
    ~CleanupSubobject_00a272d0();
};

struct CleanupSubobject_00540520 {
    unsigned int mOpaque;
    CleanupSubobject_00540520();
    ~CleanupSubobject_00540520();
};

struct CleanupSubobject_00a272e0 {
    unsigned int mOpaque;
    CleanupSubobject_00a272e0();
    ~CleanupSubobject_00a272e0();
};

// Retail cleanup group 0x01219280; FuncInfo 0x15074d8.
struct Lifetime_01219280 {
    unsigned int mUnmodeled0[1];
    CleanupSubobject_007c6190 mResource0;  // +0x4
    CleanupSubobject_00572ab0 mResource1;  // +0x8
    unsigned int mUnmodeled2[5];
    CleanupSubobject_00922e10 mResource2;  // +0x20
    unsigned int mUnmodeled3[1];
    CleanupSubobject_00a20770 mResource3;  // +0x28
    unsigned int mUnmodeled4[28];
    CleanupSubobject_00a20780 mResource4;  // +0x9c
    CleanupSubobject_00a20790 mResource5;  // +0xa0
    unsigned int mUnmodeled6[5];
    CleanupSubobject_00922130 mResource6;  // +0xb8
    unsigned int mUnmodeled7[15];
    CleanupSubobject_011e64d0 mResource7;  // +0xf8
    unsigned int mUnmodeled8[39];
    CleanupSubobject_00a227d0 mResource8;  // +0x198
    unsigned int mUnmodeled9[23];
    CleanupSubobject_007a9610 mResource9;  // +0x1f8
    unsigned int mUnmodeled10[6];
    CleanupSubobject_007a41a0 mResource10;  // +0x214
    unsigned int mUnmodeled11[19];
    CleanupSubobject_007a41a0 mResource11;  // +0x264
    unsigned int mUnmodeled12[19];
    CleanupSubobject_007a41a0 mResource12;  // +0x2b4
    unsigned int mUnmodeled13[19];
    CleanupSubobject_007a41a0 mResource13;  // +0x304
    unsigned int mUnmodeled14[19];
    CleanupSubobject_007a41a0 mResource14;  // +0x354
    unsigned int mUnmodeled15[19];
    CleanupSubobject_007a41a0 mResource15;  // +0x3a4
    unsigned int mUnmodeled16[23];
    CleanupSubobject_00a272f0 mResource16;  // +0x404
    unsigned int mUnmodeled17[1019];
    CleanupSubobject_00a14330 mResource17;  // +0x13f4
    unsigned int mUnmodeled18[1019];
    CleanupSubobject_00a272f0 mResource18;  // +0x23e4
    unsigned int mUnmodeled19[1019];
    CleanupSubobject_00a272f0 mResource19;  // +0x33d4
    unsigned int mUnmodeled20[128019];
    CleanupSubobject_00a30410 mResource20;  // +0x80424
    unsigned int mUnmodeled21[156021];
    CleanupSubobject_00a2e620 mResource21;  // +0x1189fc
    unsigned int mUnmodeled22[7];
    CleanupSubobject_00a2e620 mResource22;  // +0x118a1c
    unsigned int mUnmodeled23[7];
    CleanupSubobject_00a2e620 mResource23;  // +0x118a3c
    unsigned int mUnmodeled24[7];
    CleanupSubobject_006b05c0 mResource24;  // +0x118a5c
    unsigned int mUnmodeled25[6];
    CleanupSubobject_00a272f0 mResource25;  // +0x118a78
    unsigned int mUnmodeled26[69];
    CleanupSubobject_00a2bde0 mResource26;  // +0x118b90
    unsigned int mUnmodeled27[7];
    CleanupSubobject_00a272f0 mResource27;  // +0x118bb0
    unsigned int mUnmodeled28[1020];
    CleanupSubobject_00a23920 mResource28;  // +0x119ba4
    unsigned int mUnmodeled29[4];
    CleanupSubobject_00a14330 mResource29;  // +0x119bb8
    unsigned int mUnmodeled30[519];
    CleanupSubobject_00a272f0 mResource30;  // +0x11a3d8
    unsigned int mUnmodeled31[1019];
    CleanupSubobject_00a32500 mResource31;  // +0x11b3c8
    unsigned int mUnmodeled32[12538];
    CleanupSubobject_00a31120 mResource32;  // +0x1277b4
    unsigned int mUnmodeled33[1226];
    CleanupSubobject_00a27240 mResource33;  // +0x128ae0
    unsigned int mUnmodeled34[4018];
    CleanupSubobject_0072a180 mResource34;  // +0x12c9ac
    unsigned int mUnmodeled35[1009];
    CleanupSubobject_00a27240 mResource35;  // +0x12d974
    unsigned int mUnmodeled36[4018];
    CleanupSubobject_0072a180 mResource36;  // +0x131840
    unsigned int mUnmodeled37[1009];
    CleanupSubobject_00a27240 mResource37;  // +0x132808
    unsigned int mUnmodeled38[4018];
    CleanupSubobject_0072a180 mResource38;  // +0x1366d4
    unsigned int mUnmodeled39[1009];
    CleanupSubobject_0072a180 mResource39;  // +0x13769c
    unsigned int mUnmodeled40[55];
    CleanupSubobject_00a272f0 mResource40;  // +0x13777c
    unsigned int mUnmodeled41[119];
    CleanupSubobject_00a27240 mResource41;  // +0x13795c
    unsigned int mUnmodeled42[418];
    CleanupSubobject_00a272f0 mResource42;  // +0x137fe8
    unsigned int mUnmodeled43[32019];
    CleanupSubobject_00a65a90 mResource43;  // +0x157438
    unsigned int mUnmodeled44[1];
    CleanupSubobject_00a14330 mResource44;  // +0x157440
    unsigned int mUnmodeled45[519];
    CleanupSubobject_00a272d0 mResource45;  // +0x157c60
    unsigned int mUnmodeled46[1211];
    CleanupSubobject_00a14330 mResource46;  // +0x158f50
    unsigned int mUnmodeled47[2553];
    CleanupSubobject_00540520 mResource47;  // +0x15b738
    unsigned int mUnmodeled48[15];
    CleanupSubobject_0069d350 mResource48;  // +0x15b778
    CleanupSubobject_00a272e0 mResource49;  // +0x15b77c
    unsigned int mUnmodeled50[255];
    CleanupSubobject_0072a180 mResource50;  // +0x15bb7c
    Lifetime_01219280(void (*initialize)());
};
Lifetime_01219280::Lifetime_01219280(void (*initialize)())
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
      mResource10(),
      mResource11(),
      mResource12(),
      mResource13(),
      mResource14(),
      mResource15(),
      mResource16(),
      mResource17(),
      mResource18(),
      mResource19(),
      mResource20(),
      mResource21(),
      mResource22(),
      mResource23(),
      mResource24(),
      mResource25(),
      mResource26(),
      mResource27(),
      mResource28(),
      mResource29(),
      mResource30(),
      mResource31(),
      mResource32(),
      mResource33(),
      mResource34(),
      mResource35(),
      mResource36(),
      mResource37(),
      mResource38(),
      mResource39(),
      mResource40(),
      mResource41(),
      mResource42(),
      mResource43(),
      mResource44(),
      mResource45(),
      mResource46(),
      mResource47(),
      mResource48(),
      mResource49(),
      mResource50()
{
    initialize();
}

// Retail cleanup group 0x012181a0; FuncInfo 0x15061e4.
void ParameterLifetimes_012181a0(
    CleanupSubobject_007a9610 first,
    CleanupSubobject_007a9610 second,
    void (*initialize)())
{
    initialize();
}

// Retail cleanup group 0x01214580; FuncInfo 0x150247c.
void ParameterLifetimes_01214580(
    CleanupSubobject_00576620 first,
    CleanupSubobject_00576620 second,
    void (*initialize)())
{
    initialize();
}
