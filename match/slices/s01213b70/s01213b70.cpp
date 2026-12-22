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
